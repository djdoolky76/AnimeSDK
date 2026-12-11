#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DONOISECLIP_NOTIFY_OFFSET UNITYSDK_OFFSET(0xB0BEA20)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB0BE9E0)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB0BE9D0)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIP___IFIXBASEPROXY_NOTIFY_OFFSET UNITYSDK_OFFSET(0xB0BE9C0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DONoiseClip_TypeDefinitionIndex = 6205;

	class DONoiseClip
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void __iFixBaseProxy_Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIP___IFIXBASEPROXY_NOTIFY_OFFSET))(this);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIP_NOTIFY_OFFSET))(this);
		}
	};
}
