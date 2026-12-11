#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogCfg_SourceType_TypeDefinitionIndex = 11514;

	enum class DialogCfg_SourceType : ::System::Int32
	{
		Performance = 0,
		FixedDialogs = 1,
	};
}
