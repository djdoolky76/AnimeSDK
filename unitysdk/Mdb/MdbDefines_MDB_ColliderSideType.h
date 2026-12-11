#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_ColliderSideType_TypeDefinitionIndex = 45676;

	enum class MdbDefines_MDB_ColliderSideType : ::System::Int32
	{
		MDB_ColliderSide_None = 0,
		MDB_ColliderSide_Inner = 1,
		MDB_ColliderSide_Outer = 2,
	};
}
