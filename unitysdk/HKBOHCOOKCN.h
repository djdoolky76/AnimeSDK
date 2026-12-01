#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HKBOHCOOKCN_TypeDefinitionIndex = 42515;

enum class HKBOHCOOKCN : ::System::Int32
{
	JumpAndOpenUI = 2,
	None = 0,
	OpenUIAndCheckSection = 5,
	OnlyJumpPos = 1,
	ByServerTagOpen = 3,
	ByUserToggle = 4,
};
