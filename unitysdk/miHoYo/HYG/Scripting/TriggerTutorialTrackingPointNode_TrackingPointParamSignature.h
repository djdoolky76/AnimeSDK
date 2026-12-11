#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int TriggerTutorialTrackingPointNode_TrackingPointParamSignature_TypeDefinitionIndex = 18024;

	enum class TriggerTutorialTrackingPointNode_TrackingPointParamSignature : ::System::Int32
	{
		None = 0,
		Uint = 1,
		Int = 2,
		Ulong = 3,
		UintInt = 4,
		IntInt = 5,
	};
}
