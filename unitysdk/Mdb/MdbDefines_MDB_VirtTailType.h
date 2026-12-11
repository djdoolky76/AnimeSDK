#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_VirtTailType_TypeDefinitionIndex = 45670;

	enum class MdbDefines_MDB_VirtTailType : ::System::Int32
	{
		MDB_VirtTail_None = 0,
		MDB_VirtTail_ByDcc = 1,
		MDB_VirtTail_ByParent = 2,
		MDB_VirtTail_ByAxisX = 3,
		MDB_VirtTail_ByOffset = 4,
	};
}
