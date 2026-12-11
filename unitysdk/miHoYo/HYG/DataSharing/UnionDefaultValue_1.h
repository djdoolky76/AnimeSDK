#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDefaultValue.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultValue_1_TypeDefinitionIndex = 3105;

	template <typename T>
	class UnionDefaultValue_1 : public ::miHoYo::HYG::DataSharing::UnionDefaultValue
	{
	public:
		T _value; // 0x0
	};
}
