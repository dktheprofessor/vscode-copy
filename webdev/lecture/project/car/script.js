const carBody = document.getElementById("carbody");
const carDoor = document.getElementById("door");
const tyreFront = document.getElementById("tyre-front");
const tyreRear = document.getElementById("tyre-rear");

const bodyOptions = document.querySelectorAll("#section1 img.color");
const doorOptions = document.querySelectorAll("#section2 img.color");
const tyreOptions = document.querySelectorAll("#section3 img.color");
const TYRE_SIZE_BY_SRC = {
    "plain.png": "32.98%",
    "flex.png": "28.57%",
    "ring.png": "23.43%",
    "train.png": "21.48%",
    "alloy.png": "21.04%",
    "sport.png": "20.79%"
};

bodyOptions.forEach((img) => {
    img.addEventListener("click", () => {
        carBody.src = img.getAttribute("src");
        carBody.alt = img.alt;
    });
});

doorOptions.forEach((img) => {
    img.addEventListener("click", () => {
        const src = img.getAttribute("src");
        carDoor.src = src;
        carDoor.alt = img.alt;
    });
});

tyreOptions.forEach((img) => {
    img.addEventListener("click", () => {
        const src = img.getAttribute("src");
        const size = TYRE_SIZE_BY_SRC[src] || "23.43%";
        [tyreFront, tyreRear].forEach((tyre) => {
            tyre.src = src;
            tyre.alt = img.alt;
            tyre.style.width = size;
            tyre.style.height = size;
        });
    });
});
