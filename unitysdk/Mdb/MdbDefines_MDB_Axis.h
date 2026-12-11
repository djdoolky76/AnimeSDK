#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_Axis_TypeDefinitionIndex = 45652;

	enum class MdbDefines_MDB_Axis : ::System::Int32
	{
		MDB_Axis_X = 0,
		MDB_Axis_Y = 1,
		MDB_Axis_Z = 2,
		MDB_Axis_None = 3,
	};
}
