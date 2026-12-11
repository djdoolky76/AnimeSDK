#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_ENTERAUTOROTATE_OFFSET UNITYSDK_OFFSET(0xB12B220)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB12B640)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_EXITAUTOROTATE_OFFSET UNITYSDK_OFFSET(0xB12A9F0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_GETROTATEOBJ_OFFSET UNITYSDK_OFFSET(0xB12AB80)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_GETROTATEPOINT_OFFSET UNITYSDK_OFFSET(0xB12AED0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_LINK_OFFSET UNITYSDK_OFFSET(0xB12AA90)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xB12B520)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xB12C0F0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB12B600)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB12A9E0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB12C260)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xB12C250)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xB12B440)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xB12C240)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAutoRotateClip_TypeDefinitionIndex = 6424;

	class DOAutoRotateClip
	{
	public:
		::UnityEngine::Transform* _rotateObj; // 0x30
		::UnityEngine::Transform* _rotationPoint; // 0x38
		::System::Boolean _hasEntered; // 0x40
		::System::Boolean _isTransitioning; // 0x41
		::System::Byte _padding0[0x2];
		::System::Single _currentTransitionTime; // 0x44
		::System::Single _currentSpeed; // 0x48
		::System::Single _acceleration; // 0x4C
		::System::Single _startRotateSpeed; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void ExitAutoRotate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_EXITAUTOROTATE_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_LINK_OFFSET))(this);
		}

		::UnityEngine::Transform* GetRotateObj()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_GETROTATEOBJ_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void EnterAutoRotate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_ENTERAUTOROTATE_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_UNLINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::UnityEngine::Transform* GetRotatePoint()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_GETROTATEPOINT_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIP_ONRECYCLE_OFFSET))(this);
		}
	};
}
