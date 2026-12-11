#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_QuerySceneType_TypeDefinitionIndex = 45685;

	enum class MdbDefines_MDB_QuerySceneType : ::System::Int32
	{
		MDB_QueryScene_Auto = 0,
		MDB_QueryScene_ForceOnce = 1,
		MDB_QueryScene_ForceAlways = 2,
		MDB_QueryScene_Custom = 3,
	};
}
