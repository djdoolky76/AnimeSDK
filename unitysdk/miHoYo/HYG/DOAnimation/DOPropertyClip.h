#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A2ED49255C18D1B9.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB046140)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_GETTARGETOBJ_OFFSET UNITYSDK_OFFSET(0xB0464E0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_LINK_OFFSET UNITYSDK_OFFSET(0xB046B90)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xB046A60)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xB046DD0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB046A10)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB0460D0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB046DC0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xB046DB0)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xB046A50)
#define MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xB046130)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOPropertyClip_TypeDefinitionIndex = 6010;

	class DOPropertyClip
	{
	public:
		::Il2CppArray<::A2ED49255C18D1B9>* _accessors; // 0x30
		::UnityEngine::Transform* _targetObj; // 0x38
		::System::Int32 _accessorCount; // 0x40
		::System::Boolean _hasEntered; // 0x44

		::System::Void _ctor(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP__CTOR_1_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_LINK_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::UnityEngine::Transform* GetTargetObj()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_GETTARGETOBJ_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROPERTYCLIP_UNLINK_OFFSET))(this);
		}
	};
}
