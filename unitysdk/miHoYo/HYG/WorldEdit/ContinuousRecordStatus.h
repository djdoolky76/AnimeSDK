#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int ContinuousRecordStatus_TypeDefinitionIndex = 1404;

	enum class ContinuousRecordStatus : ::System::Int32
	{
		BeforeRecord = 0,
		Recording = 1,
		AfterRecordDone = 2,
	};
}
