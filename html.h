.```html
<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>Bhushan.edu | Diploma Learning Platform</title>
<style>
:root {
  --navy: #10213b;
  --blue: #2563eb;
  --cyan: #38bdf8;
  --ink: #182235;
  --muted: #5b6678;
  --line: #dbe3ef;
  --bg: #f5f8fd;
  --white: #fff;
  --danger: #9b1c1c;
  --danger-bg: #fff1f1;
}

* { box-sizing: border-box; }

body {
  margin: 0;
  background: var(--bg);
  color: var(--ink);
  font: 15px/1.55 Inter, system-ui, Arial, sans-serif;
}

a { color: inherit; }

:focus-visible {
  outline: 3px solid var(--cyan);
  outline-offset: 3px;
}

.skip-link {
  position: absolute;
  left: -10000px;
  top: 0;
  z-index: 100;
}

.skip-link:focus {
  left: 12px;
  top: 12px;
  background: white;
  color: var(--navy);
  padding: 10px 14px;
  border-radius: 6px;
}

header {
  background: var(--navy);
  color: white;
  padding: 14px max(5%, calc((100% - 1180px) / 2));
  display: flex;
  align-items: center;
  justify-content: space-between;
  gap: 18px;
  position: sticky;
  top: 0;
  z-index: 10;
}

.brand {
  font-size: 25px;
  font-weight: 850;
  letter-spacing: -1px;
}

.brand span { color: #60c5ff; }

nav {
  display: flex;
  gap: 18px;
  flex-wrap: wrap;
}

nav a {
  color: #e4efff;
  text-decoration: none;
  font-size: 13px;
  font-weight: 650;
  min-height: 44px;
  display: inline-flex;
  align-items: center;
}

nav a:hover { text-decoration: underline; }

.wrap {
  max-width: 1180px;
  margin: auto;
  padding: 0 20px;
}

.hero {
  background: linear-gradient(120deg, #10213b, #174b8a);
  color: white;
  padding: 58px 0 48px;
}

.heroGrid {
  display: grid;
  grid-template-columns: 1.4fr .8fr;
  gap: 30px;
  align-items: center;
}

.eyebrow {
  color: #c4edff;
  font-weight: 750;
  text-transform: uppercase;
  letter-spacing: 1.6px;
  font-size: 12px;
}

.hero h1 {
  font-size: clamp(34px, 5vw, 54px);
  line-height: 1.08;
  margin: 12px 0;
}

.hero p {
  color: #eef5ff;
  max-width: 650px;
  font-size: 17px;
}

.heroPanel {
  background: white;
  color: var(--ink);
  padding: 24px;
  border-radius: 20px;
  box-shadow: 0 18px 45px #06152a55;
}

.heroPanel b { font-size: 19px; }

.pill {
  display: inline-block;
  background: #eaf3ff;
  color: #1d4ed8;
  border-radius: 99px;
  padding: 6px 11px;
  font-size: 12px;
  font-weight: 750;
  margin: 4px 4px 0 0;
}

.btn {
  display: inline-flex;
  align-items: center;
  justify-content: center;
  min-height: 44px;
  border: 0;
  background: var(--blue);
  color: white;
  padding: 11px 16px;
  border-radius: 10px;
  font: inherit;
  font-weight: 750;
  cursor: pointer;
  text-decoration: none;
}

.btn:hover { background: #1d4ed8; }

.btn.alt {
  background: #eaf2ff;
  color: #1d4ed8;
  border: 1px solid #cbdcff;
}

.btn.alt:hover { background: #dceaff; }

.stats {
  display: grid;
  grid-template-columns: repeat(3, 1fr);
  gap: 9px;
  margin-top: 18px;
}

.stat {
  background: #f1f6ff;
  border-radius: 12px;
  padding: 12px;
  text-align: center;
}

.stat strong {
  display: block;
  color: #1d4ed8;
  font-size: 22px;
}

section { padding: 32px 0; }

.sectionTitle {
  font-size: 26px;
  margin: 0 0 5px;
}

.lead {
  color: var(--muted);
  margin: 0 0 18px;
}

.cards {
  display: grid;
  grid-template-columns: repeat(3, 1fr);
  gap: 15px;
}

.card {
  background: white;
  border: 1px solid var(--line);
  border-radius: 16px;
  padding: 19px;
  box-shadow: 0 5px 18px #17203308;
}

.ico { font-size: 27px; }

.card h3 { margin: 8px 0 5px; }

.card p {
  color: var(--muted);
  font-size: 14px;
  margin: 0;
}

.panel {
  background: white;
  border: 1px solid var(--line);
  border-radius: 17px;
  padding: 20px;
}

.formrow {
  display: flex;
  gap: 12px;
  flex-wrap: wrap;
  margin: 14px 0;
  align-items: end;
}

.field {
  flex: 1;
  min-width: 175px;
}

.field label,
#lessonLabel,
#questionLabel,
#photoLabel {
  display: block;
  margin-bottom: 5px;
  font-weight: 700;
  color: var(--ink);
}

.field select,
.field input,
textarea,
#photo {
  width: 100%;
  min-height: 44px;
  font: inherit;
  border: 1px solid #94a3b8;
  border-radius: 10px;
  padding: 11px 12px;
  background: white;
  color: var(--ink);
}

textarea {
  width: 100%;
  min-height: 115px;
  resize: vertical;
}

.result,
.error,
.notice {
  margin-top: 12px;
  border-radius: 12px;
  padding: 14px;
}

.result {
  background: #f3f7ff;
  border: 1px dashed #7d9fd7;
  min-height: 90px;
  white-space: pre-wrap;
}

.error,
.notice {
  font-size: 13px;
}

.notice {
  background: #fff8e8;
  border: 1px solid #c49b45;
  color: #65440a;
}

.error {
  background: var(--danger-bg);
  border: 1px solid #d89a9a;
  color: var(--danger);
}

.subjects {
  display: grid;
  grid-template-columns: repeat(2, 1fr);
  gap: 10px;
  margin-top: 12px;
}

.subject {
  padding: 13px;
  border: 1px solid var(--line);
  border-radius: 11px;
  background: #fff;
}

.subject small {
  display: block;
  color: var(--muted);
}

.muted {
  color: var(--muted);
  font-size: 13px;
}

footer {
  background: #0d1c33;
  color: #dbeafe;
  text-align: center;
  padding: 28px 15px;
  margin-top: 25px;
}

.preview {
  margin: 12px 0;
}

.preview img {
  display: block;
  max-width: 100%;
  max-height: 190px;
  border-radius: 10px;
  border: 1px solid var(--line);
}

@media (max-width: 760px) {
  header {
    align-items: flex-start;
    flex-direction: column;
  }

  nav { gap: 12px; }

  .heroGrid,
  .cards,
  .subjects {
    grid-template-columns: 1fr;
  }

  .hero { padding: 40px 0; }

  .wrap { padding: 0 15px; }

  .field { flex-basis: 100%; }
}
</style>
</head>

<body>
<a class="skip-link" href="#main-content">Skip to main content</a>

<header>
  <div class="brand" aria-label="Bhushan education">Bhushan<span>.edu</span></div>
  <nav aria-label="Primary navigation">
    <a href="#home">Home</a>
    <a href="#syllabus">Syllabus</a>
    <a href="#teacher">AI Teacher</a>
    <a href="#solver">Question Solver</a>
    <a href="#about">About</a>
  </nav>
</header>

<div class="hero" id="home">
  <div class="wrap heroGrid">
    <div>
      <div class="eyebrow">Your AI-powered diploma learning platform</div>
      <h1>Learn better.<br>Build your future.</h1>
      <p>Explore diploma subjects, study chapter by chapter, practise for exams, and get learning support in English, Marathi, or Hindi.</p>
      <a class="btn" href="#syllabus">Explore syllabus</a>
      <a class="btn alt" href="#teacher">Meet AI Teacher</a>
    </div>

    <div class="heroPanel">
      <b>One platform. Every semester.</b>
      <p class="muted">Designed for MSBTE diploma students across available schemes and branches.</p>
      <span class="pill">K-Scheme</span>
      <span class="pill">I-Scheme</span>
      <span class="pill">Other verified schemes</span>

      <div class="stats" aria-label="Platform highlights">
        <div class="stat"><strong>1–6</strong><small>Semesters</small></div>
        <div class="stat"><strong>3</strong><small>Languages</small></div>
        <div class="stat"><strong>AI</strong><small>Study support</small></div>
      </div>
    </div>
  </div>
</div>

<main class="wrap" id="main-content">
  <section aria-labelledby="features-title">
    <h2 class="sectionTitle" id="features-title">Everything you need to study</h2>
    <p class="lead">A clear learning path from syllabus to practice.</p>

    <div class="cards">
      <article class="card">
        <div class="ico" aria-hidden="true">📚</div>
        <h3>All Schemes &amp; Branches</h3>
        <p>Find the correct curriculum by scheme, branch, semester and subject.</p>
      </article>

      <article class="card">
        <div class="ico" aria-hidden="true">🧑‍🏫</div>
        <h3>AI Teacher</h3>
        <p>Understand lessons with simple explanations, examples and revision support.</p>
      </article>

      <article class="card">
        <div class="ico" aria-hidden="true">📷</div>
        <h3>Photo Question Solver</h3>
        <p>Submit a question image or type a question to receive guided help.</p>
      </article>

      <article class="card">
        <div class="ico" aria-hidden="true">📝</div>
        <h3>Practice &amp; MCQs</h3>
        <p>Topic-wise quizzes, practice sets and exam revision tools.</p>
      </article>

      <article class="card">
        <div class="ico" aria-hidden="true">🌐</div>
        <h3>Multilingual Learning</h3>
        <p>Choose English, Marathi or Hindi for learning support.</p>
      </article>

      <article class="card">
        <div class="ico" aria-hidden="true">📈</div>
        <h3>Learning Progress</h3>
        <p>Planned student dashboard for lessons completed and quiz progress.</p>
      </article>
    </div>
  </section>

  <section id="syllabus" aria-labelledby="syllabus-title">
    <h2 class="sectionTitle" id="syllabus-title">Explore MSBTE Curriculum</h2>
    <p class="lead">Select a scheme, engineering branch and semester to view available subjects.</p>

    <div class="panel">
      <form id="syllabusForm">
        <div class="formrow">
          <div class="field">
            <label for="scheme">Scheme</label>
            <select id="scheme" required>
              <option value="" selected disabled>Select scheme</option>
              <option>K-Scheme</option>
              <option>F-Scheme (Working Professionals)</option>
              <option>I-Scheme</option>
              <option>J-Scheme (Pharmacy, where applicable)</option>
              <option>Other / legacy scheme</option>
            </select>
          </div>

          <div class="field">
            <label for="branch">Branch</label>
            <select id="branch" required>
              <option value="" selected disabled>Select branch</option>
              <option>Artificial Intelligence &amp; Machine Learning</option>
              <option>Computer Engineering</option>
              <option>Information Technology</option>
              <option>Mechanical Engineering</option>
              <option>Civil Engineering</option>
              <option>Electrical Engineering</option>
              <option>Electronics &amp; Telecommunication</option>
            </select>
          </div>

          <div class="field">
            <label for="semester">Semester</label>
            <select id="semester" required>
              <option value="" selected disabled>Select semester</option>
              <option>1st Semester</option>
              <option>2nd Semester</option>
              <option>3rd Semester</option>
              <option>4th Semester</option>
              <option>5th Semester</option>
              <option>6th Semester</option>
            </select>
          </div>

          <button class="btn" type="submit">View subjects</button>
        </div>
      </form>

      <div id="subjects" class="subjects" role="status" aria-live="polite" tabindex="-1">
        <div class="notice">Choose all three fields to view the curriculum. The complete official subject catalogue will be added after verifying each MSBTE scheme document.</div>
      </div>
    </div>
  </section>

  <section id="teacher" aria-labelledby="teacher-title">
    <h2 class="sectionTitle" id="teacher-title">AI Teacher</h2>
    <p class="lead">Ask about a topic and choose your preferred teaching language.</p>

    <div class="panel">
      <form id="teacherForm">
        <div class="formrow">
          <div class="field">
            <label for="language">Teaching language</label>
            <select id="language">
              <option>English</option>
              <option>Marathi</option>
              <option>Hindi</option>
            </select>
          </div>

          <div class="field">
            <label for="level">Explanation level</label>
            <select id="level">
              <option>Beginner</option>
              <option>Step-by-step explanation</option>
              <option>Exam revision</option>
            </select>
          </div>
        </div>

        <label id="lessonLabel" for="lesson">Topic or question</label>
        <textarea id="lesson" required placeholder="Example: Teach me variables in C with simple examples."></textarea>

        <div style="margin-top:12px">
          <button class="btn" type="submit">Ask AI Teacher</button>
        </div>
      </form>

      <div class="result" id="teacherResult" role="status" aria-live="polite" tabindex="-1">
        Your lesson response will appear here once the AI service is connected.
      </div>
    </div>
  </section>

  <section id="solver" aria-labelledby="solver-title">
    <h2 class="sectionTitle" id="solver-title">AI Question Solver</h2>
    <p class="lead">Upload a question photo or type your question.</p>

    <div class="panel">
      <form id="solverForm">
        <label id="photoLabel" for="photo">Upload a question photo</label>
        <input id="photo" type="file" accept="image/*">

        <div id="preview" class="preview" aria-label="Selected image preview"></div>

        <label id="questionLabel" for="question">Question</label>
        <textarea id="question" placeholder="Or type your question here..."></textarea>

        <div style="margin-top:12px">
          <button class="btn" type="submit">Submit question</button>
        </div>
      </form>

      <div class="result" id="answer" role="status" aria-live="polite" tabindex="-1">
        The answer and explanation will appear here after secure AI integration.
      </div>
    </div>
  </section>

  <section aria-labelledby="resources-title">
    <h2 class="sectionTitle" id="resources-title">Official MSBTE Resources</h2>
    <p class="lead">Use the Board's official portal to verify the current scheme, programme, course codes and syllabus.</p>

    <div class="cards">
      <article class="card">
        <h3>MSBTE Curriculum Search</h3>
        <p>Official scheme and programme-wise curriculum lookup.</p>
        <p style="margin-top:12px">
          <a class="btn" href="https://econtent.msbte.edu.in/curriculum_search/" target="_blank" rel="noopener">Open curriculum search<span class="sr-only"></span></a>
        </p>
      </article>

      <article class="card">
        <h3>MSBTE E-Content</h3>
        <p>Official learning material and e-content links.</p>
        <p style="margin-top:12px">
          <a class="btn" href="https://econtent.msbte.edu.in/econtent/econtent_home.php" target="_blank" rel="noopener">Open e-content</a>
        </p>
      </article>

      <article class="card">
        <h3>MSBTE Main Website</h3>
        <p>Board announcements, curriculum and examination information.</p>
        <p style="margin-top:12px">
          <a class="btn" href="https://msbte.ac.in/" target="_blank" rel="noopener">Open MSBTE</a>
        </p>
      </article>
    </div>
  </section>

  <section id="about" aria-labelledby="about-title">
    <h2 class="sectionTitle" id="about-title">About Bhushan.edu</h2>
    <p class="lead">A student-focused diploma learning project.</p>
    <div class="notice">
      <strong>Development status:</strong> This is an accessible front-end prototype. The complete official syllabus database, AI-generated answers, image understanding, accounts, and saved progress require verified source data and secure backend services. No AI connection is active yet. Never place private API keys in public browser code.
    </div>
  </section>
</main>

<footer>© 2026 Bhushan.edu · Diploma Learning Platform</footer>

<script>
const demoCurriculum = {
  "K-Scheme|Artificial Intelligence & Machine Learning|2nd Semester": [
    "Programming in C",
    "Basic Electrical and Electronics Engineering",
    "Web Page Designing",
    "Applied Mathematics"
  ],
  "K-Scheme|Computer Engineering|2nd Semester": [
    "Subject list pending official verification"
  ],
  "I-Scheme|Computer Engineering|2nd Semester": [
    "Subject list pending official verification"
  ]
};

const syllabusForm = document.getElementById("syllabusForm");
const subjects = document.getElementById("subjects");

syllabusForm.addEventListener("submit", event => {
  event.preventDefault();

  const s = document.getElementById("scheme").value;
  const b = document.getElementById("branch").value;
  const sem = document.getElementById("semester").value;

  const values = demoCurriculum[[s, b, sem].join("|")];

  if (!values) {
    subjects.innerHTML =
      '<div class="notice">The official subject list for this combination has not yet been verified. Please check the official MSBTE Curriculum Search.</div>';
  } else {
    subjects.innerHTML = values.map((subject, index) => `
      <div class="subject">
        <strong>${subject}</strong>
        <small>${sem} · Subject ${index + 1}</small>
      </div>
    `).join("");
  }

  subjects.focus();
});

document.getElementById("teacherForm").addEventListener("submit", event => {
  event.preventEventDefault;

  const question = document.getElementById("lesson").value.trim();
  const result = document.getElementById("teacherResult");

  if (!question) {
    result.className = "error";
    result.textContent = "Please enter a topic or question first.";
  } else {
    result.className = "result";
    result.textContent =
      "Question received: " + question +
      "\nLanguage: " + document.getElementById("language").value +
      " · Level: " + document.getElementById("level").value +
      "\n\nThe AI teaching service is not connected yet.";
  }

  result.focus();
});
</script>
</body>
</html>
```

One important correction: the current updated script intentionally removes browser form submission but the `teacherForm` listener contains a typo. Replace that section with:

```javascript
document.getElementById("teacherForm").addEventListener("submit", event => {
  event.preventDefault();

  const question = document.getElementById("lesson").value.trim();
  const result = document.getElementById("teacherResult");

  if (!question) {
    result.className = "error";
    result.textContent = "Please enter a topic or question first.";
  } else {
    result.className = "result";
    result.textContent =
      "Question received: " + question +
      "\nLanguage: " + document.getElementById("language").value +
      " · Level: " + document.getElementById("level").value +
      "\n\nThe AI teaching service is not connected yet.";
  }

  result.focus();
});
```document.getElementById("solverForm").addEventListener("submit", event => {
  event.preventDefault();

  const question = document.getElementById("question").value.trim();
  const hasPhoto = document.getElementById("photo").files.length > 0;
  const answer = document.getElementById("answer");

  if (!question && !hasPhoto) {
    answer.className = "error";
    answer.textContent = "Please upload a question photo or type your question first.";
  } else {
    answer.className = "result";
    answer.textContent = "Your question has been received. The AI solver is not connected yet.";
  }

  answer.focus();
});

document.getElementById("photo").addEventListener("change", event => {
  const preview = document.getElementById("preview");
  const file = event.target.files[0];
  preview.innerHTML = "";

  if (file) {
    const img = document.createElement("img");
    img.src = URL.createObjectURL(file);
    img.alt = "Preview of the selected question photo";
    preview.appendChild(img);
  }
});