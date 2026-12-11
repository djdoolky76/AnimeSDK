#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFY_NOTIFY_OFFSET UNITYSDK_OFFSET(0xD157000)
#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD1572C0)
#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0xD156FF0)
#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFY___IFIXBASEPROXY_NOTIFY_OFFSET UNITYSDK_OFFSET(0xD156FE0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOATLPlayerNotify_TypeDefinitionIndex = 17436;

	class DOATLPlayerNotify
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFY__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void __iFixBaseProxy_Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFY___IFIXBASEPROXY_NOTIFY_OFFSET))(this);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFY_NOTIFY_OFFSET))(this);
		}
	};
}
