#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDefaultValue.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultArray_1_TypeDefinitionIndex = 25264;

	template <typename T>
	class UnionDefaultArray_1 : public ::miHoYo::HYG::DataSharing::UnionDefaultValue
	{
	public:
		::Il2CppArray<T>* _values; // 0x0
	};
}
