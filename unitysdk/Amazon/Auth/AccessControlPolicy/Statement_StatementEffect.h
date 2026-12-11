#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Statement_StatementEffect_TypeDefinitionIndex = 41479;

	enum class Statement_StatementEffect : ::System::Int32
	{
		Allow = 0,
		Deny = 1,
	};
}
