#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::InputSystem::Switch::LowLevel
{
	inline static constexpr unsigned int SwitchProControllerHIDInputState_Button_TypeDefinitionIndex = 51616;

	enum class SwitchProControllerHIDInputState_Button : ::System::Int32
	{
		Up = 0,
		Right = 1,
		Down = 2,
		Left = 3,
		West = 4,
		North = 5,
		South = 6,
		East = 7,
		L = 8,
		R = 9,
		StickL = 10,
		StickR = 11,
		ZL = 12,
		ZR = 13,
		Plus = 14,
		Minus = 15,
		Capture = 16,
		Home = 17,
		X = 5,
		B = 6,
		Y = 4,
		A = 7,
	};
}
