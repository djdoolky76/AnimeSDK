#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_CollideType_TypeDefinitionIndex = 45674;

	enum class MdbDefines_MDB_CollideType : ::System::Int32
	{
		MDB_Collide_Regular = 0,
		MDB_Collide_VirtEdge = 1,
		MDB_Collide_VirtMesh = 2,
		MDB_Collide_VirtAll = 3,
	};
}
