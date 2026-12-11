#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_CstConfigType_TypeDefinitionIndex = 45679;

	enum class MdbDefines_MDB_CstConfigType : ::System::Int32
	{
		MDB_CstConfig_Auto = 0,
		MDB_CstConfig_Collide = 1,
		MDB_CstConfig_SoftBody = 2,
		MDB_CstConfig_Customize = 3,
	};
}
