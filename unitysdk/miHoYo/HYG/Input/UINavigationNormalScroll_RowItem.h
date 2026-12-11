#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINavigationNormalScroll_RowItem_TypeDefinitionIndex = 6443;

	struct alignas(4) UINavigationNormalScroll_RowItem
	{
		::System::Int32 index; // 0x10
		::System::Single x; // 0x14
		::System::Single y; // 0x18
		::System::Single halfHeight; // 0x1C
		::System::Single minY; // 0x20
		::System::Single maxY; // 0x24
	};
}
