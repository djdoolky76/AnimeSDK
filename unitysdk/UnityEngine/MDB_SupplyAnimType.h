#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int MDB_SupplyAnimType_TypeDefinitionIndex = 61570;

	enum class MDB_SupplyAnimType : ::System::Int32
	{
		MDB_SupplyAnim_ByAnimPose = 0,
		MDB_SupplyAnim_ByRefPose = 1,
		MDB_SupplyAnim_ByHybridPose = 2,
	};
}
