#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::Input { class TouchScreenVirtualTouch; }

#define MIHOYO_HYG_INPUT_VIRTUALDRAG_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xD314AC0)
#define MIHOYO_HYG_INPUT_VIRTUALDRAG_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xD314E60)
#define MIHOYO_HYG_INPUT_VIRTUALDRAG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD314FF0)
#define MIHOYO_HYG_INPUT_VIRTUALDRAG_ONDRAG_OFFSET UNITYSDK_OFFSET(0xD3150B0)
#define MIHOYO_HYG_INPUT_VIRTUALDRAG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD3151F0)
#define MIHOYO_HYG_INPUT_VIRTUALDRAG_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xD314D10)
#define MIHOYO_HYG_INPUT_VIRTUALDRAG_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xD3149E0)
#define MIHOYO_HYG_INPUT_VIRTUALDRAG_RESETTOUCHSTATE_OFFSET UNITYSDK_OFFSET(0xD314C50)
#define MIHOYO_HYG_INPUT_VIRTUALDRAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3149A0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int VirtualDrag_TypeDefinitionIndex = 18055;

	class VirtualDrag : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single dragRate; // 0x20
		::System::Int32 maxConsecutiveFillFrames; // 0x24
		::miHoYo::HYG::Input::TouchScreenVirtualTouch* _touch; // 0x28
		::UnityEngine::Vector2 _lastPos; // 0x30
		::System::Int32 _curPointId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void ResetTouchState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG_RESETTOUCHSTATE_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnApplicationPause(::System::Boolean BE6D7EB4FC361B67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG_ONAPPLICATIONPAUSE_OFFSET))(this, BE6D7EB4FC361B67);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALDRAG_ONENABLE_OFFSET))(this);
		}
	};
}
