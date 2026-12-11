#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserBySingalChangeReasonType_TypeDefinitionIndex = 33507;

	enum class PasserBySingalChangeReasonType : ::System::Int32
	{
		PasserBySignalChangeReasonTypeNone = 0,
		PasserBySignalChangeReasonBySend = 2,
		PasserBySignalChangeReasonByInteract = 3,
	};
}
