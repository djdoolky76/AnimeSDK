#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxCustomProperty_FbxCustomPropertyType_TypeDefinitionIndex = 21838;

	enum class FbxCustomProperty_FbxCustomPropertyType : ::System::Int32
	{
		Color = 0,
		Double4 = 1,
		Double3 = 2,
		Double2 = 3,
		Matrix = 4,
		Double = 5,
		Bool = 6,
		Long = 7,
		String = 8,
	};
}
