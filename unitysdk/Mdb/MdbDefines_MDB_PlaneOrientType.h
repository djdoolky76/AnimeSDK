#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_PlaneOrientType_TypeDefinitionIndex = 45677;

	enum class MdbDefines_MDB_PlaneOrientType : ::System::Int32
	{
		MDB_PlaneOrient_Vertical = 0,
		MDB_PlaneOrient_Horizontal = 1,
		MDB_PlaneOrient_Flat = 2,
	};
}
