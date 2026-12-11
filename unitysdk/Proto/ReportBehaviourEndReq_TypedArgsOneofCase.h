#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportBehaviourEndReq_TypedArgsOneofCase_TypeDefinitionIndex = 40341;

	enum class ReportBehaviourEndReq_TypedArgsOneofCase : ::System::Int32
	{
		None = 0,
		RhythmSettle = 9,
		TutuCardSettle = 10,
		Instrument = 11,
	};
}
