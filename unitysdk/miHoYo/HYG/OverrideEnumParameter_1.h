#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideEnumParameterBase.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideEnumParameter_1_TypeDefinitionIndex = 17759;

	template <typename T>
	class OverrideEnumParameter_1 : public ::miHoYo::HYG::OverrideEnumParameterBase
	{
	public:
		T m_Value; // 0x0
	};
}
