#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_EMdbRichCurveTangentMode_TypeDefinitionIndex = 45656;

	enum class MdbDefines_EMdbRichCurveTangentMode : ::System::Int32
	{
		RCTM_Auto = 0,
		RCTM_User = 1,
		RCTM_Break = 2,
		RCTM_None = 3,
	};
}
