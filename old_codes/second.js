let username;
document.getElementById("click").onclick = function(){
 username = document.getElementById("text").value;
 document.getElementById(`username`).textContent = `Welcome ${username}`;
 document.getElementById(`anchor`).textContent=`we just need a quick verification`;
}