#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_CalcDirFuncType_TypeDefinitionIndex = 45688;

	enum class MdbDefines_MDB_CalcDirFuncType : ::System::Int32
	{
		MDB_CalcDirFunc_SitPoint = 0,
		MDB_CalcDirFunc_RootCord = 1,
		MDB_CalcDirFunc_Avg = 2,
		MDB_CalcDirFunc_Cross = 3,
		MDB_CalcDirFunc_None = 4,
	};
}
