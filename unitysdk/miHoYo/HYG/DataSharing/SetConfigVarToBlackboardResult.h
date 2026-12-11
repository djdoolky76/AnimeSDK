#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int SetConfigVarToBlackboardResult_TypeDefinitionIndex = 4303;

	enum class SetConfigVarToBlackboardResult : ::System::Int32
	{
		Success = 0,
		QueryNotFound = 1,
		TryGetBlackboardNotFound = 2,
		BlackboardVarNotFoundFailure = 3,
		DataTypeMismatchFailure = 4,
		BlackboardVarKeyNotFound = 5,
		LcBlackboardNotFound = 6,
		WorldIncidentInstanceNotFound = 7,
		WorldIncidentArbiterNotFound = 8,
		WorldIncidentBlackboardNotFound = 9,
		SharingStrategyNotSupported = 10,
	};
}
