#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LenDicRepSerializer_2___c__DisplayClass15_0_TypeDefinitionIndex = 38120;

	template <typename T1, typename T2>
	class LenDicRepSerializer_2___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::RepSerializeContext* neo; // 0x0
		::miHoYo::HYG::RepSerializeContext* delta; // 0x0
		::miHoYo::HYG::RepSerializeContext* subOld; // 0x0
		::miHoYo::HYG::RepSerializeContext* old; // 0x0
		::miHoYo::HYG::RepSerializeDeltaContext dctx; // 0x0
	};
}
