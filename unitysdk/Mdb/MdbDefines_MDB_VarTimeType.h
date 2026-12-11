#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_VarTimeType_TypeDefinitionIndex = 45660;

	enum class MdbDefines_MDB_VarTimeType : ::System::Int32
	{
		MDB_VarTime_Fps15 = 0,
		MDB_VarTime_Fps24 = 1,
		MDB_VarTime_Fps30 = 2,
		MDB_VarTime_Fps45 = 3,
		MDB_VarTime_Fps60 = 4,
		MDB_VarTime_Fps90 = 5,
		MDB_VarTime_Fps120 = 6,
		MDB_VarTime_Fps240 = 7,
	};
}
