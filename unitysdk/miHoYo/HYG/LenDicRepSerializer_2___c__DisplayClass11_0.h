#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class RepSerializeContext; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LenDicRepSerializer_2___c__DisplayClass11_0_TypeDefinitionIndex = 38119;

	template <typename T1, typename T2>
	class LenDicRepSerializer_2___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::RepSerializeContext* ctx; // 0x0
		T1 value; // 0x0
	};
}
