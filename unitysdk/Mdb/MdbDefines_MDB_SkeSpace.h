#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_SkeSpace_TypeDefinitionIndex = 45653;

	enum class MdbDefines_MDB_SkeSpace : ::System::Int32
	{
		MDB_SkeSpace_BoneSpace = 0,
		MDB_SkeSpace_CompSpace = 1,
		MDB_SkeSpace_WorldSpace = 2,
	};
}
