#pragma once
#include "unitysdk/unitysdk.h"

namespace ParadoxNotion::Serialization::FullSerializer
{
	inline static constexpr unsigned int fsDataType_TypeDefinitionIndex = 30705;

	enum class fsDataType : ::System::Int32
	{
		Object = 1,
		Double = 2,
		String = 5,
		Null = 6,
		Array = 0,
		Int64 = 3,
		Boolean = 4,
	};
}
