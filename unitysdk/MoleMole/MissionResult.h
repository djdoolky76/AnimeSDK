#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int MissionResult_TypeDefinitionIndex = 67570;

	enum class MissionResult : ::System::Byte
	{
		Silver_A = 3,
		Plastics_C = 1,
		Gold_S = 4,
		Cooper_B = 2,
		SS = 5,
		Fail = 0,
	};
}
