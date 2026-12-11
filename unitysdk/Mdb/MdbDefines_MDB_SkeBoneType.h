#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_SkeBoneType_TypeDefinitionIndex = 45659;

	enum class MdbDefines_MDB_SkeBoneType : ::System::Int32
	{
		MDB_SkeBone_None = 0,
		MDB_SkeBone_HumanFix = 1,
		MDB_SkeBone_HumanSync = 2,
		MDB_SkeBone_ClothSim = 3,
		MDB_SkeBone_ClothFix = 4,
		MDB_SkeBone_ClothTrunk = 5,
		MDB_SkeBone_Ignore = 6,
		MDB_SkeBone_Invalid = 7,
	};
}
