#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int NounTableParamValueType_TypeDefinitionIndex = 23744;

	enum class NounTableParamValueType : ::System::Int32
	{
		String = 0,
		Bool = 1,
		Gender = 2,
	};
}
