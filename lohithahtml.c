
<!DOCTYPE html>
<html>
<head>
    <title>User Registration Form</title>

    <style>
        body {
            font-family: Arial, sans-serif;
            background-color: #f2f2f2;
        }

        .container {
            width: 350px;
            margin: 50px auto;
            padding: 20px;
            background: white;
            border-radius: 8px;
        }

        h2 {
            text-align: center;
        }

        label {
            display: block;
            margin-top: 12px;
        }

        input, textarea {
            width: 100%;
            padding: 8px;
            margin-top: 5px;
            box-sizing: border-box;
        }

        button {
            width: 100%;
            padding: 10px;
            margin-top: 15px;
            background: green;
            color: white;
            border: none;
            cursor: pointer;
        }
    </style>
</head>

<body>

<div class="container">
    <h2>User Registration</h2>

    <form id="userForm" onsubmit="return validateForm()">

        <label>Name:</label>
        <input type="text" id="name">

        <label>Gender:</label>
        <input type="radio" name="gender" value="Male"> Male
        <input type="radio" name="gender" value="Female"> Female
        <input type="radio" name="gender" value="Other"> Other

        <label>Address:</label>
        <textarea id="address"></textarea>

        <label>Email ID:</label>
        <input type="text" id="email">

        <button type="submit">Submit</button>

    </form>
</div>

<script>
function validateForm() {

    // Get form values
    let name = document.getElementById("name").value.trim();
    let address = document.getElementById("address").value.trim();
    let email = document.getElementById("email").value.trim();

    let gender = document.querySelector(
        'input[name="gender"]:checked'
    );

    // Validate Name
    if (name === "") {
        alert("Please enter your name");
        return false;
    }

    if (!/^[a-zA-Z ]+$/.test(name)) {
        alert("Name should contain only letters");
        return false;
    }

    // Validate Gender
    if (!gender) {
        alert("Please select your gender");
        return false;
    }

    // Validate Address
    if (address === "") {
        alert("Please enter your address");
        return false;
    }

    // Validate Email
    let emailPattern =
        /^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,}$/;

    if (!emailPattern.test(email)) {
        alert("Please enter a valid email ID");
        return false;
    }

    // If all validations are successful
    alert("Form submitted successfully!");

    return true;
}
</script>

</body>
</html>
