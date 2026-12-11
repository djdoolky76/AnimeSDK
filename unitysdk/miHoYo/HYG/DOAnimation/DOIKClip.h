#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOIKCLIP_ENTERIK_OFFSET UNITYSDK_OFFSET(0xC93C0B0)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC93C650)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP_EXITIK_OFFSET UNITYSDK_OFFSET(0xC93BB00)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP_LINK_OFFSET UNITYSDK_OFFSET(0xC93BFE0)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC93C580)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xC93BF30)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC93C630)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC93BAC0)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC93C730)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xC93BF20)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC93C4D0)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xC93C640)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOIKClip_TypeDefinitionIndex = 14941;

	class DOIKClip
	{
	public:
		::System::Boolean _hasEntered; // 0x30

		::System::Void _ctor(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP__CTOR_1_OFFSET))(this);
		}

		::System::Void ExitIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP_EXITIK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP_UNLINK_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP_LINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void EnterIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP_ENTERIK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}
	};
}
