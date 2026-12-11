#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StateMachine
{
	inline static constexpr unsigned int GraphVariant_ValueType_TypeDefinitionIndex = 60964;

	enum class GraphVariant_ValueType : ::System::Byte
	{
		Unknown = 0,
		Bool = 1,
		Int = 2,
		UInt = 3,
		Short = 4,
		UShort = 5,
		ULong = 6,
		Long = 7,
		Float = 8,
		Float2 = 9,
		Float3 = 10,
	};
}
