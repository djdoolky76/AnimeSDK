#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int EtherEyesHintInfoType_TypeDefinitionIndex = 62649;

	enum class EtherEyesHintInfoType : ::System::Int32
	{
		FixInteractFinish = 9,
		FindHoldInteract = 4,
		ShowFocus = 2,
		None = -1,
		FindFocus = 3,
		Fix = 6,
		Empty = 0,
		FixFocus = 7,
		BreakCoreFocus = 1,
		FixHoldInteract = 8,
		FindInteractFinish = 5,
	};
}
