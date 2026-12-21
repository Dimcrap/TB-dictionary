from textual.app import App
from textual.widgets import Static, Label,Button,Input,OptionList
from textual.widgets.option_list import Option


class StaticAndLabelApp(App):
	def compose(self):
		self.static = Static(
			"I am a [bold red]Static[/bold red] widget!",
			)
		yield self.static
		self.label = Label(
			"I am a [yellow italic]Label[/yellow italic] widget!",
		)
		yield self.label
		yield Button("Click me")
		yield Button("Primary!", variant="primary")
		yield Button.success("Success!")
		yield Button.error("Error!")
		#optionlist
		yield OptionList(
			Option("first", id="f"),
			Option("second" , id="s"),
			None)

		#input
		yield Input(placeholder="Type your text here")
		yield Input(placeholder="Password",password=True)
		yield Input(
			placeholder="Type a number here",
			type="number",
			tooltip="Digits only please!",
			)
	
	def on_mount(self):
		#static styling
		self.static.styles.background = "blue"
		self.static.styles.border= ("solid","white")
		self.static.styles.text_align = "center"
		self.static.styles.padding = 1, 1
		self.static.styles.margin = 4, 4
		#label styling
		self.label.styles.background = "darkgreen"
		self.label.styles.border = ("double","red")
		self.label.styles.padding = 1, 1
		self.label.styles.margin = 2, 4



if __name__ == "__main__":
	#app = HelloTextualApp()
	app = StaticAndLabelApp()
	app.run()
