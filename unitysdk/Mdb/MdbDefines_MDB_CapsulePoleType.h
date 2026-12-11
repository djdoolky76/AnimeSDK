#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_CapsulePoleType_TypeDefinitionIndex = 45681;

	enum class MdbDefines_MDB_CapsulePoleType : ::System::Int32
	{
		MDB_Capsule_Pole_None = 0,
		MDB_Capsule_Pole_A = 1,
		MDB_Capsule_Pole_B = 2,
		MDB_Capsule_Pole_AB = 3,
	};
}
