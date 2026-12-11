#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideParameter.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideParameter_1_TypeDefinitionIndex = 22530;

	template <typename T>
	class OverrideParameter_1 : public ::miHoYo::HYG::OverrideParameter
	{
	public:
		T m_Value; // 0x0
	};
}
