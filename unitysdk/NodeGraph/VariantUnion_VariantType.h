#pragma once
#include "unitysdk/unitysdk.h"

namespace NodeGraph
{
	inline static constexpr unsigned int VariantUnion_VariantType_TypeDefinitionIndex = 43183;

	enum class VariantUnion_VariantType : ::System::Int32
	{
		Double = 5,
		Object = 7,
		String = 6,
		Bool = 1,
		Int64 = 3,
		Nullable = 0,
		Float = 4,
		Int32 = 2,
	};
}
