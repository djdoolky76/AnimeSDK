#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableReplicationPolicy_TypeDefinitionIndex = 20853;

	enum class HScriptVariableReplicationPolicy : ::System::Byte
	{
		DoNotReplicate = 0,
		Replicate = 1,
	};
}
