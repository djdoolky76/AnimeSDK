#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_SupplyAnimType_TypeDefinitionIndex = 45663;

	enum class MdbDefines_MDB_SupplyAnimType : ::System::Int32
	{
		MDB_SupplyAnim_ByAnimPose = 0,
		MDB_SupplyAnim_ByRefPose = 1,
		MDB_SupplyAnim_ByHybridPose = 2,
	};
}
