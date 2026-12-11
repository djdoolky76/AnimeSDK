#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::Input { class TouchScreenVirtualTouch; }
namespace miHoYo::HYG::Input { class VirtualJoyStick; }

#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_FINDCHILDRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9D76E50)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_FINDTARGETBYNAME_OFFSET UNITYSDK_OFFSET(0x9D77230)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_FINISHTOUCH_OFFSET UNITYSDK_OFFSET(0x9D76500)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x9D773A0)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x9D76800)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9D76DB0)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONDRAG_OFFSET UNITYSDK_OFFSET(0x9D765B0)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9D76720)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x9D770C0)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x9D76AD0)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x9D76390)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_RESETTOUCHSTATE_OFFSET UNITYSDK_OFFSET(0x9D768C0)
#define MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x9D77460)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int JoyStickDragProxy_TypeDefinitionIndex = 22948;

	class JoyStickDragProxy : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Input::VirtualJoyStick* targetJoyStick; // 0x20
		::System::Action* onBeginDrag; // 0x28
		::System::Action* onEndDrag; // 0x30
		::System::Int32 _activePointerId; // 0x38
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Input::TouchScreenVirtualTouch* _touch; // 0x40
		::UnityEngine::Vector2 _lastTouchPosition; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnApplicationPause(::System::Boolean BE6D7EB4FC361B67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONAPPLICATIONPAUSE_OFFSET))(this, BE6D7EB4FC361B67);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void FinishTouch(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_FINISHTOUCH_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONDISABLE_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::VirtualJoyStick* FindChildRecursive(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::miHoYo::HYG::Input::VirtualJoyStick*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_FINDCHILDRECURSIVE_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
		}

		::System::Void ResetTouchState(::System::Boolean A1DCC586D37BBFD9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_RESETTOUCHSTATE_OFFSET))(this, A1DCC586D37BBFD9);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void FindTargetByName(::System::String* B1285AF8171BC54B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_FINDTARGETBYNAME_OFFSET))(this, B1285AF8171BC54B);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKDRAGPROXY_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}
	};
}
