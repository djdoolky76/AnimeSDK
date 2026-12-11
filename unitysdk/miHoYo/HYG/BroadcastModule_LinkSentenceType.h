#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_LinkSentenceType_TypeDefinitionIndex = 8251;

	enum class BroadcastModule_LinkSentenceType : ::System::Int32
	{
		Prefix = 1,
		Middle = 2,
		Suffix = 3,
	};
}
