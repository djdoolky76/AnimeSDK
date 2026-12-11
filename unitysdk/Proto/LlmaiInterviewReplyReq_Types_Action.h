#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LlmaiInterviewReplyReq_Types_Action_TypeDefinitionIndex = 32336;

	enum class LlmaiInterviewReplyReq_Types_Action : ::System::Int32
	{
		None = 0,
		Accept = 1,
		Reject = 2,
		End = 3,
		Timeout = 4,
	};
}
