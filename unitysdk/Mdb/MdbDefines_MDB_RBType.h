#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_RBType_TypeDefinitionIndex = 45658;

	enum class MdbDefines_MDB_RBType : ::System::Int32
	{
		MDB_RB_Props = 0,
		MDB_RB_AirProps = 1,
		MDB_RB_Wall = 2,
		MDB_RB_AirWall = 3,
		MDB_RB_Ground = 4,
		MDB_RB_AirGround = 5,
		MDB_RB_Default = 6,
		MDB_RB_Invalid = 7,
	};
}
