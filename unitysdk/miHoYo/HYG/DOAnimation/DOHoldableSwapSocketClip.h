#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIP_NOTIFY_OFFSET UNITYSDK_OFFSET(0xA6403C0)
#define MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA6406A0)
#define MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA640690)
#define MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIP___IFIXBASEPROXY_NOTIFY_OFFSET UNITYSDK_OFFSET(0xA6403B0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHoldableSwapSocketClip_TypeDefinitionIndex = 25455;

	class DOHoldableSwapSocketClip
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void __iFixBaseProxy_Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIP___IFIXBASEPROXY_NOTIFY_OFFSET))(this);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIP_NOTIFY_OFFSET))(this);
		}
	};
}
