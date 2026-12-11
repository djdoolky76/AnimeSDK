#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_EMdbRichCurveTangentWeightMode_TypeDefinitionIndex = 45657;

	enum class MdbDefines_EMdbRichCurveTangentWeightMode : ::System::Int32
	{
		RCTWM_Weighted_None = 0,
		RCTWM_Weighted_Arrive = 1,
		RCTWM_Weighted_Leave = 2,
		RCTWM_Weighted_Both = 3,
	};
}
