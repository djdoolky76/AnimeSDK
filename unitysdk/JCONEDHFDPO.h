#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int JCONEDHFDPO_TypeDefinitionIndex = 71094;

enum class JCONEDHFDPO : ::System::Byte
{
	HardSwitch = 6,
	CmdApplied = 0,
	TransitionStart = 4,
	ReplacedTop = 3,
	TopChanged = 7,
	TransitionEnd = 5,
	Popped = 2,
	LayerReleased = 8,
	Pushed = 1,
};
