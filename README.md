<p align="center">
  <img src="assets/MindEase_logo.jpg" alt="MindEase Logo" width="300"/>
</p>

# MindEase

MindEase is a simple C-based mental health chatbot that checks in on your feelings, gives supportive responses, and logs your mood.

## 💡 Features
- Detects emotional states like "sad" or "anxious"
- Offers comforting words and links to calming resources
- Logs your mood with timestamps to `mood_log.txt`
- Simple interface with ongoing interaction until the user says "bye"

## 🛠️ How to Compile and Run
Make sure you have a C compiler (like `gcc`) installed.

### On Linux/macOS:
```bash
gcc main.c chatbot.c filehandler.c -o MindEase
./MindEase
```

## 📝 Sample Mood Log
```
[{timestamp}] Mood: sad
```

## 👤 Author
DIKSHYA PANT  and JHON TELLEZ
