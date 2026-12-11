#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_AccurateSimNormType_TypeDefinitionIndex = 45667;

	enum class MdbDefines_MDB_AccurateSimNormType : ::System::Int32
	{
		MDB_AccurateSimNorm_None = 0,
		MDB_AccurateSimNorm_ByDir = 1,
		MDB_AccurateSimNorm_ByAxisX = 2,
	};
}
