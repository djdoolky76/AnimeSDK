#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_EMdbRichCurveInterpMode_TypeDefinitionIndex = 45655;

	enum class MdbDefines_EMdbRichCurveInterpMode : ::System::Int32
	{
		RCIM_Linear = 0,
		RCIM_Constant = 1,
		RCIM_Cubic = 2,
		RCIM_Hermite = 3,
		RCIM_None = 4,
	};
}
