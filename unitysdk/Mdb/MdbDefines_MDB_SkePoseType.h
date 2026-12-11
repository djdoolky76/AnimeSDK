#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_SkePoseType_TypeDefinitionIndex = 45683;

	enum class MdbDefines_MDB_SkePoseType : ::System::Int32
	{
		MDB_Ske_SimPose = 0,
		MDB_Ske_AnimPose = 1,
		MDB_Ske_PoseNone = 2,
	};
}
