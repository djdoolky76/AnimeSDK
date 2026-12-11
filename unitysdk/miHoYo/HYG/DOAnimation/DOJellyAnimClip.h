#pragma once
#include "unitysdk/unitysdk.h"

namespace Animation_Tool { class JellyAnimation; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xAE08C80)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_GETTARGETOBJ_OFFSET UNITYSDK_OFFSET(0xAE08530)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_LINK_OFFSET UNITYSDK_OFFSET(0xAE087F0)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xAE09170)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xAE08A90)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAE09330)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAE08520)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xAE09240)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xAE09250)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xAE09260)
#define MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xAE09370)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOJellyAnimClip_TypeDefinitionIndex = 5306;

	class DOJellyAnimClip
	{
	public:
		::UnityEngine::Transform* _targetObj; // 0x30
		::Animation_Tool::JellyAnimation* _jellyAnimation; // 0x38
		::System::Single _startTime; // 0x40
		::System::Boolean _hasEntered; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::UnityEngine::Transform* GetTargetObj()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_GETTARGETOBJ_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_LINK_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_UNLINK_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOJELLYANIMCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}
	};
}
