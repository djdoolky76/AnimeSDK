#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINavigationNormalScroll_RowBand_TypeDefinitionIndex = 6444;

	struct alignas(4) UINavigationNormalScroll_RowBand
	{
		::System::Single centerY; // 0x10
	};
}
