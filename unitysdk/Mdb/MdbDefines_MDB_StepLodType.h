#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_StepLodType_TypeDefinitionIndex = 45686;

	enum class MdbDefines_MDB_StepLodType : ::System::Int32
	{
		MDB_Step_Lod0_All = 0,
		MDB_Step_Lod1_High = 1,
		MDB_Step_Lod2_Middle = 2,
		MDB_Step_Lod3_Low = 3,
		MDB_Step_Lod4_Anim = 4,
	};
}
