#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BubbleModule_BubbleInfo; }

#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC644890)
#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL___C__DISPLAYCLASS5_0__REMOVEBUBBLE_B__0_OFFSET UNITYSDK_OFFSET(0xC6448A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_BubblePool___c__DisplayClass5_0_TypeDefinitionIndex = 13571;

	class BubbleModule_BubblePool___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BubbleModule_BubbleInfo* bubble; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RemoveBubble_b__0(::miHoYo::HYG::BubbleModule_BubbleInfo* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEPOOL___C__DISPLAYCLASS5_0__REMOVEBUBBLE_B__0_OFFSET))(this, E127E220E7FA5ED0);
		}
	};
}
