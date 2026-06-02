from pptx import Presentation
from pptx.util import Inches, Pt

def create_complete_presentation():
    # Create a presentation object
    prs = Presentation()

    # --- Helper function for adding a new slide with Title and Content layout ---
    def add_title_content_slide(title, subtitle=None):
        slide_layout = prs.slide_layouts[1] # Title and Content layout
        slide = prs.slides.add_slide(slide_layout)
        slide.shapes.title.text = title

        # Add subtitle if provided
        if subtitle:
            # Placeholder for subtitle (Manual positioning for better control)
            left = Inches(0.5)
            top = Inches(1.5)
            width = Inches(9.0)
            height = Inches(0.5)
            txBox = slide.shapes.add_textbox(left, top, width, height)
            tf = txBox.text_frame
            p = tf.paragraphs[0]
            p.text = subtitle
            p.font.size = Pt(20)

        return slide

    # --- Content Data Structured by Slide ---
    slide_data = [
        # Slide 1: Introduction (Source 1)
        {"title": "Introduction to Human Resource Management", "content": []},
        
        # Slide 2: What is Human Resources? (Sources 2-4)
        {"title": "What is Human Resources?", "content": [
            "Human resources are the total knowledge, skills, abilities, and talents of an organization's workforce. [cite: 3]",
            "This includes the values, ethics, and beliefs of individuals. [cite: 4]"
        ]},
        
        # Slide 3: Defining HRM (Sources 5-8)
        {"title": "Defining Human Resource Management (HRM)", "content": [
            "HRM is concerned with managing human beings within an organization. [cite: 6]",
            "It's a new outlook that views an organization's workforce as its resources and assets. [cite: 7]",
            "It is a distinctive approach to employment management that aims for competitive advantage by strategically using a capable and committed workforce. [cite: 8]"
        ]},
        
        # Slide 4: Functions of HRM (Part 1) (Sources 9-12)
        {"title": "Functions of Human Resource Management", "content": [
            "Identifying and Developing Persons: HRM helps find the right people for the right jobs and prepares them to take on different tasks. [cite: 10]",
            "Retaining Suitable Persons: HRM is also crucial for retaining skilled and trained employees. [cite: 11]",
            "Creating Work Culture: Emphasizes developing employees' potential and aligning with organizational goals. [cite: 12]"
        ]},
        
        # Slide 5: Functions of HRM (Part 2) (Sources 13-15)
        {"title": "Functions of Human Resource Management (Continued)", "content": [
            "Educating Managerial Personnel: HRM depends on managers adopting the human resources approach. [cite: 13]",
            "Developing a Communication System: Ensures management policies and feedback flow effectively. [cite: 14]",
            "Conducting Research: HRM strategies are based on employee aspirations and expectations. [cite: 15]"
        ]},
        
        # Slide 6: Objectives of HRM (Sources 16-20)
        {"title": "Objectives of Human Resource Management", "content": [
            "Organizational Objectives: Serves organizational interests, improves effectiveness. [cite: 17]",
            "Functional Objectives: Recruit, train manpower; ensure efficient HR use. [cite: 18]",
            "Personal Objectives: Create positive work environment, motivate employees, improve job satisfaction. [cite: 19]",
            "Societal Objectives: Manage ethically and responsibly; comply with legal standards. [cite: 20]"
        ]},
        
        # Slide 7: Features of HRM (Part 1) (Sources 21-24)
        {"title": "Features of Human Resource Management", "content": [
            "Managing People at Work: Ensures performance and support. [cite: 22]",
            "Development of Individuals: Identifies capabilities and opportunities. [cite: 23]",
            "Comprehensive Function: Covers all organizational levels. [cite: 24]"
        ]},
        
        # Slide 8: Features of HRM (Part 2) (Sources 25-27)
        {"title": "Features of HRM (Continued)", "content": [
            "People-Oriented: Deals with individuals and groups, balancing jobs and environment. [cite: 25]",
            "Continuous Process: HRM is an ongoing daily activity. [cite: 26]",
            "Science and Art: HRM is knowledge-based (science) and skill-based (art). [cite: 27]"
        ]},
        
        # Slide 9: Advantages of HRM (Sources 28-34)
        {"title": "Advantages of HRM", "content": [
            "Effective HRM brings numerous benefits that contribute to an organization's overall success. [cite: 29]",
            "Improved Talent Acquisition and Retention: Ensures the right people are hired and retained through development, recognition, and balance. [cite: 30]",
            "Enhanced Employee Performance and Development: Provides training, reviews, mentorship, boosting productivity and capability. [cite: 31]",
            "Increased Employee Engagement and Satisfaction: Promotes positive culture, communication, and recognition, raising job satisfaction. [cite: 32]",
            "Improved Conflict Resolution: Structured conflict handling maintains harmony and productivity. [cite: 33]",
            "Ensures Compliance and Mitigates Risk: HR ensures legal compliance, reducing risks. [cite: 34]"
        ]},
        
        # Slide 10 (NEW): Limitations of HRM (Sources 35-39)
        {"title": "🚧 Challenges and Limitations of HRM", "content": [
            "Recent Origin & Lack of Universal Foundation: New concept, sometimes lacks a universally accepted theory.",
            "Need for Top Management Support: Successful HRM requires full support and buy-in from senior leadership.",
            "Risk of Improper Implementation: HRM practices are often poorly executed or implemented ineffectively.",
            "Inadequate Information & Data: A lack of employee data limits the effectiveness of HRM strategies and decisions."
        ]},
        
        # Slide 11 (NEW): Future Scope/Importance of HRM
        {"title": "🔮 The Evolving Role and Future of HRM", "content": [
            "Strategic Business Partner: Moving beyond administration to strategically contribute to business goals and profitability.",
            "Focus on Employee Experience (EX): Designing positive EX to boost engagement, productivity, and retention.",
            "Digital Transformation: Leveraging AI, analytics, and HR technology for automation and data-driven insights.",
            "Change Management: Playing a crucial role in managing organizational change and preparing the workforce for the future of work."
        ]}
    ]

    # --- Build the Presentation ---
    for data in slide_data:
        slide = add_title_content_slide(data["title"])
        
        # Access the content placeholder
        if len(slide.shapes.placeholders) > 1:
            body_frame = slide.shapes.placeholders[1].text_frame
            body_frame.clear()
            
            for item in data["content"]:
                p = body_frame.add_paragraph()
                p.text = item
                p.level = 0 # Default bullet level
                p.font.size = Pt(18) # Adjust font size for content

    # Save the presentation
    file_name = "Human_Resource_Management_Presentation_Complete.pptx"
    prs.save(file_name)
    print(f"Presentation '{file_name}' created successfully!")

if __name__ == "__main__":
    create_complete_presentation()