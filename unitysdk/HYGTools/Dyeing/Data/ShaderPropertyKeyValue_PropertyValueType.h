#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int ShaderPropertyKeyValue_PropertyValueType_TypeDefinitionIndex = 15895;

	enum class ShaderPropertyKeyValue_PropertyValueType : ::System::Int32
	{
		Float = 0,
		Vector = 1,
		Color = 2,
		Int = 3,
		Keyword = 4,
	};
}
