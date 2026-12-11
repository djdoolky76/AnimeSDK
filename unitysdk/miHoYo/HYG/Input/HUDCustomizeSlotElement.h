#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Input/HUDCustomizeSlotElement_HotZoneShape.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::Input { class HUDCustomizeController; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_SlotCustomizeData; }

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_APPLYCUSTOMIZEDATA_OFFSET UNITYSDK_OFFSET(0xB1DDD20)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_CIRCLERECTOVERLAP_OFFSET UNITYSDK_OFFSET(0xB1DEBC0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_COLLECTCURRENTDATA_OFFSET UNITYSDK_OFFSET(0xB1DD670)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GETALPHARECURSIVE_OFFSET UNITYSDK_OFFSET(0xB1DD8F0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xB1DDAD0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_HASCUSTOMIZEDATA_OFFSET UNITYSDK_OFFSET(0xB1DEEE0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xB1DEF30)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_ISHOTZONECONFLICT_OFFSET UNITYSDK_OFFSET(0xB1DEF20)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xB1DE020)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xB1DEF10)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB1DD180)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ISHOTZONECONFLICTWITH_OFFSET UNITYSDK_OFFSET(0xB1DE030)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xB1DF380)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ONDRAG_OFFSET UNITYSDK_OFFSET(0xB1DEF50)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xB1DF230)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xB1DD530)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_RECTRECTOVERLAP_OFFSET UNITYSDK_OFFSET(0xB1DED50)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SETALPHARECURSIVE_OFFSET UNITYSDK_OFFSET(0xB1DDAE0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SETHOTZONECONFLICT_OFFSET UNITYSDK_OFFSET(0xB1DF0F0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xB1DD3B0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xB1DD3A0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_HASCUSTOMIZEDATA_OFFSET UNITYSDK_OFFSET(0xB1DEF00)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xB1DEED0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_ISHOTZONECONFLICT_OFFSET UNITYSDK_OFFSET(0xB1DEEF0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xB1DD520)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xB1DEF40)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_TRYGETHOTZONEWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xB1DCEE0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_TRYGETHOTZONEWORLDCIRCLE_OFFSET UNITYSDK_OFFSET(0xB1DEAA0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB1DD500)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeSlotElement_TypeDefinitionIndex = 6626;

	class HUDCustomizeSlotElement : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* rootTransform; // 0x20
		::UnityEngine::RectTransform* frameTransform; // 0x28
		::UnityEngine::RectTransform* hotZoneTransform; // 0x30
		::miHoYo::HYG::Input::HUDCustomizeSlotElement_HotZoneShape hotZoneShape; // 0x38
		::miHoYo::HYG::Input::HUDCustomizeSlotElement_HotZoneShape selectionFrameShape; // 0x3C
		::UnityEngine::CanvasGroup* canvasGroup; // 0x40
		::UnityEngine::GameObject* conflictIndicator; // 0x48
		::System::Boolean _IsSelected_k__BackingField; // 0x50
		::System::Boolean _IsHotZoneConflict_k__BackingField; // 0x51
		::System::Boolean _HasCustomizeData_k__BackingField; // 0x52
		::System::Byte _padding0[0x5];
		::miHoYo::HYG::Input::HUDCustomizeController* _Controller_k__BackingField; // 0x58
		::System::Int32 _SlotId_k__BackingField; // 0x60
		::System::Boolean _IsDragging_k__BackingField; // 0x64
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 _initialAnchoredPosition; // 0x68
		::UnityEngine::Vector3 _initialLocalScale; // 0x70
		::System::Single _initialAlpha; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetHotZoneWorldBounds(::UnityEngine::Vector2& A7D44487569CC6F5, ::System::Single& A011619FB35E1BA1, ::System::Single& B4D22AD2C868905A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_TRYGETHOTZONEWORLDBOUNDS_OFFSET))(this, A7D44487569CC6F5, A011619FB35E1BA1, B4D22AD2C868905A);
		}

		::System::Void Initialize(::miHoYo::HYG::Input::HUDCustomizeController* ED4E809822FDAED2, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeController*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_INITIALIZE_OFFSET))(this, ED4E809822FDAED2, F9DDC8252BE69B4E);
		}

		::System::Void set_Controller(::miHoYo::HYG::Input::HUDCustomizeController* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeController*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_CONTROLLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetSelected(::System::Boolean BC691CF8F3179009)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SETSELECTED_OFFSET))(this, BC691CF8F3179009);
		}

		::System::Void set_IsSelected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_ISSELECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData* CollectCurrentData(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_COLLECTCURRENTDATA_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::miHoYo::HYG::Input::HUDCustomizeController* get_Controller()
		{
			return ((::miHoYo::HYG::Input::HUDCustomizeController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_CONTROLLER_OFFSET))(this);
		}

		static ::System::Void SetAlphaRecursive(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SETALPHARECURSIVE_OFFSET))(A729875DF9D84702, B1F5523E009FF59F);
		}

		::System::Void ApplyCustomizeData(::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_APPLYCUSTOMIZEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_IsSelected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Boolean IsHotZoneConflictWith(::miHoYo::HYG::Input::HUDCustomizeSlotElement* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ISHOTZONECONFLICTWITH_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsDragging(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_ISDRAGGING_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean CircleRectOverlap(::UnityEngine::Vector2 A8FB411F11232BC0, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector2 F51F7787EA101F66, ::System::Single FA30CB9475971A48, ::System::Single A9F7604FD12BE911)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_CIRCLERECTOVERLAP_OFFSET))(A8FB411F11232BC0, AD4685B9D31C01D3, F51F7787EA101F66, FA30CB9475971A48, A9F7604FD12BE911);
		}

		::System::Boolean get_HasCustomizeData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_HASCUSTOMIZEDATA_OFFSET))(this);
		}

		static ::System::Single GetAlphaRecursive(::UnityEngine::RectTransform* A729875DF9D84702)
		{
			return ((::System::Single(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GETALPHARECURSIVE_OFFSET))(A729875DF9D84702);
		}

		::System::Void set_IsHotZoneConflict(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_ISHOTZONECONFLICT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HasCustomizeData(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_HASCUSTOMIZEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetHotZoneWorldCircle(::UnityEngine::Vector2& A7D44487569CC6F5, ::System::Single& AD719A2A7CECE057)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_TRYGETHOTZONEWORLDCIRCLE_OFFSET))(this, A7D44487569CC6F5, AD719A2A7CECE057);
		}

		::System::Int32 get_SlotId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_SLOTID_OFFSET))(this);
		}

		::System::Boolean get_IsHotZoneConflict()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_ISHOTZONECONFLICT_OFFSET))(this);
		}

		::System::Boolean get_IsDragging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_GET_ISDRAGGING_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void SetHotZoneConflict(::System::Boolean FF4D429E22017893)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_SETHOTZONECONFLICT_OFFSET))(this, FF4D429E22017893);
		}

		static ::System::Boolean RectRectOverlap(::UnityEngine::Vector2 BF834F5665C88EA2, ::System::Single B5F3EEC26CE304E5, ::System::Single F9A312C2C1E0970B, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::System::Single B37872F2A7E86B32, ::System::Single B920E2A0943E64FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_RECTRECTOVERLAP_OFFSET))(BF834F5665C88EA2, B5F3EEC26CE304E5, F9A312C2C1E0970B, E127E220E7FA5ED0, B37872F2A7E86B32, B920E2A0943E64FF);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZESLOTELEMENT_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}
	};
}
