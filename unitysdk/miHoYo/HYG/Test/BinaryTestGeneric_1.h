#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Test
{
	inline static constexpr unsigned int BinaryTestGeneric_1_TypeDefinitionIndex = 11901;

	template <typename T>
	class BinaryTestGeneric_1 : public ::System::Object
	{
	public:
		T t; // 0x0
	};
}
