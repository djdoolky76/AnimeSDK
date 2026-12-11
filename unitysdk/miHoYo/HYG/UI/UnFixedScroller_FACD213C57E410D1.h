#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_UNFIXEDSCROLLER_FACD213C57E410D1__CTOR_OFFSET UNITYSDK_OFFSET(0xAB03820)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UnFixedScroller_FACD213C57E410D1_TypeDefinitionIndex = 4090;

	class UnFixedScroller_FACD213C57E410D1 : public ::System::Object
	{
	public:
		::System::Int32 A49D34EC4D431153; // 0x10
		::System::Single F0C4195D45FF4AC5; // 0x14
		::System::Single A9B543FB0CE9D405; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UNFIXEDSCROLLER_FACD213C57E410D1__CTOR_OFFSET))(this);
		}
	};
}
