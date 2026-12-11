#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_CalcTrunkRotType_TypeDefinitionIndex = 45668;

	enum class MdbDefines_MDB_CalcTrunkRotType : ::System::Int32
	{
		MDB_CalcTrunkRot_ByAverage = 0,
		MDB_CalcTrunkRot_ByMajor = 1,
	};
}
