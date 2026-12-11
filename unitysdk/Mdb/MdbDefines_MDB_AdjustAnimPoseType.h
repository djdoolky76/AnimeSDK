#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_AdjustAnimPoseType_TypeDefinitionIndex = 45684;

	enum class MdbDefines_MDB_AdjustAnimPoseType : ::System::Int32
	{
		MDB_AdjustAnimPose_None = 0,
		MDB_AdjustAnimPose_RootPos = 1,
		MDB_AdjustAnimPose_RootRot = 2,
		MDB_AdjustAnimPose_RootPosRot = 3,
	};
}
