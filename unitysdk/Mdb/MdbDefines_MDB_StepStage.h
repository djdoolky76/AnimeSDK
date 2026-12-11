#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_StepStage_TypeDefinitionIndex = 45687;

	enum class MdbDefines_MDB_StepStage : ::System::Int32
	{
		MDB_Stage_Animator = 0,
		MDB_Stage_Post_Manual = 1,
		MDB_Stage_UnityBone = 2,
		MDB_Stage_Freeze = 3,
		MDB_Stage_Plugin = 4,
	};
}
