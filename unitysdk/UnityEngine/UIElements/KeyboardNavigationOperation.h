#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int KeyboardNavigationOperation_TypeDefinitionIndex = 48785;

	enum class KeyboardNavigationOperation : ::System::Int32
	{
		None = 0,
		SelectAll = 1,
		Cancel = 2,
		Submit = 3,
		Previous = 4,
		Next = 5,
		MoveRight = 6,
		MoveLeft = 7,
		PageUp = 8,
		PageDown = 9,
		Begin = 10,
		End = 11,
	};
}
