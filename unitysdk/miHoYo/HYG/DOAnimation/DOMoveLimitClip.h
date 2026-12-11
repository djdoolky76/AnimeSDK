#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9C54550)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_LINK_OFFSET UNITYSDK_OFFSET(0x9C54360)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_LOCK_OFFSET UNITYSDK_OFFSET(0x9C54060)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x9C54100)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0x9C541D0)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9C54320)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9C54050)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9C54780)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0x9C547A0)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x9C54480)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0x9C54790)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMoveLimitClip_TypeDefinitionIndex = 22589;

	class DOMoveLimitClip
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarContext* _confivarContext; // 0x30
		::System::Boolean _hasLocked; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void Lock(::System::Boolean A578AA9C3C16B253)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_LOCK_OFFSET))(this, A578AA9C3C16B253);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_UNLINK_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_LINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}
	};
}
