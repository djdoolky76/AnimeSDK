#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int CampType_TypeDefinitionIndex = 76695;

	enum class CampType : ::System::Int32
	{
		Unknow = 999,
		TeamEvil_2 = 6,
		TeamKind = 4,
		TeamMember = 5,
		TeamEvil = 1,
		TeamNeutral = 3,
		TeamGood = 2,
	};
}
