#pragma once
#include "unitysdk/unitysdk.h"

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int SafeModeReport_SafeModeReportType_TypeDefinitionIndex = 58440;

	enum class SafeModeReport_SafeModeReportType : ::System::Int32
	{
		Unset = 0,
		TargetOrFieldMissing = 1,
		Callback = 2,
		StartupFailure = 3,
	};
}
