#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::UI { class LoopMarqueeTexts; }

#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_FFB9CCCC3984D998_ADF2FA3B3C4A0DC0_OFFSET UNITYSDK_OFFSET(0xBC9C8E0)
#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_FFB9CCCC3984D998__CTOR_OFFSET UNITYSDK_OFFSET(0xBC9C050)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LoopMarqueeTexts_FFB9CCCC3984D998_TypeDefinitionIndex = 10383;

	class LoopMarqueeTexts_FFB9CCCC3984D998 : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::LoopMarqueeTexts* BC616BB28EA26010; // 0x10
		::System::Int32 EE7D43BC5EA4C344; // 0x18
		::System::Int32 E37328B6C29A26B7; // 0x1C
		::System::Int32 AFAC9338A31F03CF; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_FFB9CCCC3984D998__CTOR_OFFSET))(this);
		}

		::System::Void ADF2FA3B3C4A0DC0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_FFB9CCCC3984D998_ADF2FA3B3C4A0DC0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
