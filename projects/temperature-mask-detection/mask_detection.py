"""Reconstruction based on the project presentation - not the original team code.
Face-mask detection skeleton: load a trained model and classify webcam faces.
The presentation reported 94% accuracy; model/dataset details were not stated.
"""
import cv2
# from tensorflow.keras.models import load_model
# model = load_model('mask_detector.model')
face_cascade = cv2.CascadeClassifier(cv2.data.haarcascades + 'haarcascade_frontalface_default.xml')
cap = cv2.VideoCapture(0)
while True:
    ok, frame = cap.read()
    if not ok: break
    gray = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)
    for (x,y,w,h) in face_cascade.detectMultiScale(gray,1.1,4):
        face = cv2.resize(frame[y:y+h,x:x+w],(224,224))/255.0
        # mask, no_mask = model.predict(face[None])[0]
        label = 'Mask check'  # replace with model prediction
        cv2.rectangle(frame,(x,y),(x+w,y+h),(0,255,0),2)
        cv2.putText(frame,label,(x,y-10),cv2.FONT_HERSHEY_SIMPLEX,0.7,(0,255,0),2)
    cv2.imshow('Mask Detection',frame)
    if cv2.waitKey(1)&0xFF==ord('q'): break
cap.release(); cv2.destroyAllWindows()
