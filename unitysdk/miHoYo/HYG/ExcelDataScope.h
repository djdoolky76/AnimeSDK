#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExcelDataScope_TypeDefinitionIndex = 38884;

	enum class ExcelDataScope : ::System::Int32
	{
		Full = 0,
		Login = 1,
	};
}
