#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_SPINEANIMATION_INVOK_OFFSET UNITYSDK_OFFSET(0xA070680)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SPINEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xA0709A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_SpineAnimation_TypeDefinitionIndex = 2495;

	class UIStateComponent_SpineAnimation
	{
	public:
		::System::Int32 trackIndex; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* animationName; // 0x28
		::System::Boolean loop; // 0x30
		::System::Byte _padding1[0x7];
		::System::String* appendLoopAnimation; // 0x38
		::System::Boolean restartIfSame; // 0x40
		::System::Boolean clearTrack; // 0x41

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SPINEANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SPINEANIMATION_INVOK_OFFSET))(this);
		}
	};
}
