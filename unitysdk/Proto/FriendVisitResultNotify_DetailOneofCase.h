#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendVisitResultNotify_DetailOneofCase_TypeDefinitionIndex = 38998;

	enum class FriendVisitResultNotify_DetailOneofCase : ::System::Int32
	{
		None = 0,
		Accept = 200,
		Reject = 201,
		Timeout = 202,
		Full = 203,
	};
}
