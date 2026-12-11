#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportSnapshotVerifyState_TypeDefinitionIndex = 27504;

	enum class ReportSnapshotVerifyState : ::System::Int32
	{
		None = 0,
		Success = 1,
		Failure = 2,
	};
}
