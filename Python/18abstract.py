from abc import ABC, abstractmethod

class Vehicle(ABC):  # Abstract class
    @abstractmethod
    def start_engine(self):
        pass  # Just a placeholder

class Car(Vehicle):
    pass  # ❌ Error: start_engine not implemented

class Bike(Vehicle):
    def start_engine(self):
        print("Bike engine started!")

b = Bike()
b.start_engine()  # ✅ Works perfectly
