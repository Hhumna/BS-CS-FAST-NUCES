//#include <iostream>
//using namespace std;
//
//void copy(const char* src, char* dest, int i = 0)
//{
//    if (src[i] == '\0')
//    {
//        dest[i] = '\0';
//        return;
//    }
//    dest[i] = src[i];
//    copy(src, dest, i + 1);
//}
//
//int findLength(const char* sentence, int i = 0)
//{
//    if (sentence[i] == '\0')
//    {
//        return i;
//    }
//    return findLength(sentence, i + 1);
//}
//
//bool cmp(const char* str1, const char* str2, int i = 0)
//{
//    if (str1[i] != str2[i])
//        return false;
//    if (str1[i] == '\0')
//        return true;
//    return cmp(str1, str2, i + 1);
//}
//
//void tokenize(char** tokens, const char* sentence, int wordCount, int i = 0, int wordIndex = 0, int charIndex = 0)
//{
//    if (sentence[i] == '\0')
//    {
//        tokens[wordIndex][charIndex] = '\0';
//        return;
//    }
//
//    if (sentence[i] == ' ')
//    {
//        tokens[wordIndex][charIndex] = '\0';
//        tokenize(tokens, sentence, wordCount, i + 1, wordIndex + 1, 0);
//    }
//    else
//    {
//        tokens[wordIndex][charIndex] = sentence[i];
//        tokenize(tokens, sentence, wordCount, i + 1, wordIndex, charIndex + 1);
//    }
//}
//bool isPunctuation(char ch, char* junk, int j = 0)
//{
//    if (j == 35)
//        return false;
//    if (*(junk + j) == ch)
//        return true;
//    return isPunctuation(ch, junk, j + 1);
//}
//
//void removePunctuationRecursively(char* doc, char* junk, int i = 0, int index = 0)
//{
//    if (*(doc + i) == '\0')
//    {
//        *(doc + index) = '\0';
//        if (index && *(doc + index - 1) == ' ')
//        {
//            *(doc + index - 1) = '\0';
//        }
//        return;
//    }
//
//    if (!isPunctuation(*(doc + i), junk) && !(index && *(doc + index - 1) == ' ' && *(doc + i) == ' ') && !(index == 0 && *(doc + i) == ' '))
//    {
//        *(doc + index++) = *(doc + i);
//    }
//
//    removePunctuationRecursively(doc, junk, i + 1, index);
//}
//
//void removePunctuationMarks(char* statement)
//{
//    char* junk = new char[35] {'`', '.', '~', '!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '_', '-', '+', '=', '{', '}', '[', ']', '\'', '|', '\\', '\"', '<', '>', ';', ':', '/', '?', '>', ',', '<'};
//
//    removePunctuationRecursively(statement, junk);
//
//    delete[] junk;
//}
//
//bool isStopWord(const char* word, const char** stopWords, int numStopWords, int i = 0)
//{
//    if (i == numStopWords)
//        return false;
//    if (cmp(word, stopWords[i]))
//        return true;
//    return isStopWord(word, stopWords, numStopWords, i + 1);
//}
//
//void removeStopWordsRecursively(char** tokens, const char** stopWords, int numWords, int numStopWords, int i, int& valid)
//{
//    if (i == numWords)
//        return;
//
//    if (!isStopWord(tokens[i], stopWords, numStopWords))
//    {
//        copy(tokens[i], tokens[valid++]);
//    }
//
//    removeStopWordsRecursively(tokens, stopWords, numWords, numStopWords, i + 1, valid);
//}
//
//char** divide(const char* sentence, int& wordCount, int i = 0, int start = 0)
//{
//    if (sentence[i] == '\0')
//    {
//        wordCount = start + 1;
//        char** tokens = new char* [wordCount];
//        for (int j = 0; j < wordCount; ++j)
//        {
//            tokens[j] = new char[20];
//        }
//        return tokens;
//    }
//    if (sentence[i] == ' ')
//        start++;
//    return divide(sentence, wordCount, i + 1, start);
//}
//
//void combine(char* result, char** tokens, int wordCount, int i = 0, int pos = 0)
//{
//    if (i == wordCount)
//    {
//        result[pos - 1] = '\0';
//        return;
//    }
//
//    copy(tokens[i], result + pos);
//    int len = findLength(tokens[i]);
//    result[pos + len] = ' ';
//    combine(result, tokens, wordCount, i + 1, pos + len + 1);
//}
//
//void removeStopWords(char* statement, const char** stopWords, int numStopW)
//{
//    int valid = 0;
//    int numWords = 0;
//
//    char** divided = divide(statement, numWords);
//    tokenize(divided, statement, numWords);
//
//    removeStopWordsRecursively(divided, stopWords, numWords, numStopW, 0, valid);
//
//    char* cleanedDoc = new char[findLength(statement) + 1];
//    combine(cleanedDoc, divided, valid);
//
//    copy(cleanedDoc, statement);
//
//    delete[] cleanedDoc;
//    for (int j = 0; j < numWords; j++)
//    {
//        delete[] divided[j];
//    }
//    delete[] divided;
//}
//
//void lower(char* document, int i = 0)
//{
//    if (document[i] == '\0')
//        return;
//
//    if (document[i] >= 'A' && document[i] <= 'Z')
//        document[i] += 32;
//
//    lower(document, i + 1);
//}
//
//int main()
//{
//    int size;
//    cout << "Input the Size of the String : ";
//    cin >> size;
//    while (size <= 0)
//    {
//        cout << "Invalid input. Please enter a positive integer: ";
//        cin >> size;
//    }
//
//    char* statement = new char[size];
//    cin.ignore();
//    cout << "Enter the Statement: ";
//    cin.getline(statement, size);
//
//    const char** stopWords = new const char* [101] {
//        "a", "an", "the",
//            "and", "but", "or", "nor", "for", "yet", "so", "if", "although", "because", "since", "while", "until", "whether", "as",
//            "in", "on", "at", "by", "with", "about", "against", "between", "into", "through", "during", "before", "after", "above", "below", "to", "from", "up", "down", "out", "over", "under", "again", "near", "across",
//            "i", "me", "my", "mine", "you", "your", "yours", "he", "him", "his", "she", "her", "hers", "it", "its", "we", "us", "our", "ours", "they", "them", "their", "theirs", "who", "whom", "whose", "which", "this", "that", "these", "those", "anyone", "someone", "everyone", "nobody",
//            "is", "am", "are", "was", "were", "be", "been", "being", "have", "has", "had", "do", "does", "did", "can", "could", "will", "would", "shall", "should", "may", "might", "must"}; // Generated by GPT as the given set was itself not satisfying the test inputs
//    lower(statement);
//    removePunctuationMarks(statement);
//
//    removeStopWords(statement, stopWords, 101);
//
//    cout << statement << endl;
//
//    delete[] stopWords;
//    delete[] statement;
//
//    return 0;
//}