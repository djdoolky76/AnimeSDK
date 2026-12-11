#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Input/HUDCustomizeController_SliderRange.h"
#include "unitysdk/miHoYo/HYG/Input/HUDCustomizeSlotElement_HotZoneShape.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/HUDCustomizeController_E0320DC2F1F60A9B.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::Input { class HUDCustomizeSelectionFrame; }
namespace miHoYo::HYG::Input { class HUDCustomizeSlotElement; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_SlotCustomizeData; }

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC3D38A0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_BUILDELEMENTMAP_OFFSET UNITYSDK_OFFSET(0xC3D2DC0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_CAPTURESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xC3D2220)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_CHECKELEMENTCONFLICT_OFFSET UNITYSDK_OFFSET(0xC3D11F0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_CIRCLERECTOVERLAPLOCAL_OFFSET UNITYSDK_OFFSET(0xC3D4480)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_DESELECTCURRENT_OFFSET UNITYSDK_OFFSET(0xC3D2490)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETCURRENTSELECTEDDATA_OFFSET UNITYSDK_OFFSET(0xC3D4610)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETCURRENTSELECTED_OFFSET UNITYSDK_OFFSET(0xC3D2980)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETELEMENTFROMENTRY_OFFSET UNITYSDK_OFFSET(0xC3D4220)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETELEMENTSCONFLICTWITHSTATICZONES_OFFSET UNITYSDK_OFFSET(0xC3D35D0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETSLOTDATA_OFFSET UNITYSDK_OFFSET(0xC3D4350)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETSLOTIDFROMENTRY_OFFSET UNITYSDK_OFFSET(0xC3D3770)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETSLOTNAMEFROMENTRY_OFFSET UNITYSDK_OFFSET(0xC3D4A90)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GET_CURRENTSELECTED_OFFSET UNITYSDK_OFFSET(0xC3D3170)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HANDLESLOTBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xC3D3470)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HANDLESLOTCLICK_OFFSET UNITYSDK_OFFSET(0xC3D5180)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HANDLESLOTDRAG_OFFSET UNITYSDK_OFFSET(0xC3D4E90)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HANDLESLOTENDDRAG_OFFSET UNITYSDK_OFFSET(0xC3D56C0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HASANYCONFLICT_OFFSET UNITYSDK_OFFSET(0xC3D3360)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HIDESELECTIONFRAME_OFFSET UNITYSDK_OFFSET(0xC3D4030)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_INITFRAMEPOOL_OFFSET UNITYSDK_OFFSET(0xC3D3950)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_ISELEMENTCHANGED_OFFSET UNITYSDK_OFFSET(0xC3D5510)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_ISELEMENTCONFLICTWITHSTATICZONES_OFFSET UNITYSDK_OFFSET(0xC3D15C0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_ISLAYOUTMODIFIED_OFFSET UNITYSDK_OFFSET(0xC3D4D80)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_LOADFROMSTORAGE_OFFSET UNITYSDK_OFFSET(0xC3D3180)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_RECTRECTOVERLAPLOCAL_OFFSET UNITYSDK_OFFSET(0xC3D4C00)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_REFRESHALLCONFLICTINDICATORS_OFFSET UNITYSDK_OFFSET(0xC3D2610)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_REFRESHCONFLICTFORCURRENT_OFFSET UNITYSDK_OFFSET(0xC3D2830)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_RESETALL_OFFSET UNITYSDK_OFFSET(0xC3D2380)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SAVETOSTORAGEANDGETLAYOUTCHANGES_OFFSET UNITYSDK_OFFSET(0xC3D3C00)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SAVETOSTORAGE_OFFSET UNITYSDK_OFFSET(0xC3D1F70)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SELECTSLOT_OFFSET UNITYSDK_OFFSET(0xC3D5230)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SET_CURRENTSELECTED_OFFSET UNITYSDK_OFFSET(0xC3D4210)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SHOWSELECTIONFRAME_OFFSET UNITYSDK_OFFSET(0xC3D3DA0)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_UPDATESELECTIONFRAMECONFLICT_OFFSET UNITYSDK_OFFSET(0xC3D2700)
#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D2A20)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeController_TypeDefinitionIndex = 12713;

	class HUDCustomizeController : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single LayoutComparisonEpsilon; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* slotEntries; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* extraSlotEntries; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* selectionFrameEntries; // 0x30
		::UnityEngine::RectTransform* selectionFramePool; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* staticForbiddenZones; // 0x40
		::miHoYo::HYG::Input::HUDCustomizeController_SliderRange scaleRange; // 0x48
		::miHoYo::HYG::Input::HUDCustomizeController_SliderRange alphaRange; // 0x54
		::miHoYo::HYG::Input::HUDCustomizeSlotElement* _CurrentSelected_k__BackingField; // 0x60
		::System::Action* onSelectionChanged; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*>* _elementMap; // 0x70
		::miHoYo::HYG::Input::HUDCustomizeSelectionFrame* _activeSelectionFrame; // 0x78
		::miHoYo::HYG::Input::HUDCustomizeSlotElement_HotZoneShape _activeFrameShape; // 0x80
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::Input::HUDCustomizeSelectionFrame*>* _framePool; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _savedSnapshot; // 0x90
		::miHoYo::HYG::Input::HUDCustomizeSlotElement* _draggingElement; // 0x98
		::UnityEngine::Canvas* _dragCanvas; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckElementConflict(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB67C19784D6F00E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_CHECKELEMENTCONFLICT_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void SaveToStorage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SAVETOSTORAGE_OFFSET))(this);
		}

		::System::Void ResetAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_RESETALL_OFFSET))(this);
		}

		::System::Void UpdateSelectionFrameConflict(::System::Boolean FF4D429E22017893)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_UPDATESELECTIONFRAMECONFLICT_OFFSET))(this, FF4D429E22017893);
		}

		::System::Void RefreshConflictForCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_REFRESHCONFLICTFORCURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::Input::HUDCustomizeSlotElement* GetCurrentSelected()
		{
			return ((::miHoYo::HYG::Input::HUDCustomizeSlotElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETCURRENTSELECTED_OFFSET))(this);
		}

		::System::Void RefreshAllConflictIndicators()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_REFRESHALLCONFLICTINDICATORS_OFFSET))(this);
		}

		::System::Void BuildElementMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_BUILDELEMENTMAP_OFFSET))(this);
		}

		::miHoYo::HYG::Input::HUDCustomizeSlotElement* get_CurrentSelected()
		{
			return ((::miHoYo::HYG::Input::HUDCustomizeSlotElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GET_CURRENTSELECTED_OFFSET))(this);
		}

		::System::Void LoadFromStorage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_LOADFROMSTORAGE_OFFSET))(this);
		}

		::System::Boolean HasAnyConflict()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HASANYCONFLICT_OFFSET))(this);
		}

		::System::Void HandleSlotBeginDrag(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB67C19784D6F00E, ::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HANDLESLOTBEGINDRAG_OFFSET))(this, BB67C19784D6F00E, F292D0538C50B485);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::HUDCustomizeSlotElement*>* GetElementsConflictWithStaticZones()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::HUDCustomizeSlotElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETELEMENTSCONFLICTWITHSTATICZONES_OFFSET))(this);
		}

		::System::Int32 GetSlotIdFromEntry(::System::Object* A01AB0D7C9C0C53B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETSLOTIDFROMENTRY_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_AWAKE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* SaveToStorageAndGetLayoutChanges()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SAVETOSTORAGEANDGETLAYOUTCHANGES_OFFSET))(this);
		}

		::System::Void ShowSelectionFrame(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SHOWSELECTIONFRAME_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void DeselectCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_DESELECTCURRENT_OFFSET))(this);
		}

		::System::Void set_CurrentSelected(::miHoYo::HYG::Input::HUDCustomizeSlotElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SET_CURRENTSELECTED_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Input::HUDCustomizeSlotElement* GetElementFromEntry(::System::Object* A01AB0D7C9C0C53B)
		{
			return ((::miHoYo::HYG::Input::HUDCustomizeSlotElement*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETELEMENTFROMENTRY_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData* GetSlotData(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETSLOTDATA_OFFSET))(this, F9DDC8252BE69B4E);
		}

		static ::System::Boolean CircleRectOverlapLocal(::UnityEngine::Vector2 A8FB411F11232BC0, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector2 F51F7787EA101F66, ::System::Single FA30CB9475971A48, ::System::Single A9F7604FD12BE911)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_CIRCLERECTOVERLAPLOCAL_OFFSET))(A8FB411F11232BC0, AD4685B9D31C01D3, F51F7787EA101F66, FA30CB9475971A48, A9F7604FD12BE911);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData* GetCurrentSelectedData()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETCURRENTSELECTEDDATA_OFFSET))(this);
		}

		::System::String* GetSlotNameFromEntry(::System::Object* A01AB0D7C9C0C53B, ::System::Int32 B4F0200FD8A3AA10)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_GETSLOTNAMEFROMENTRY_OFFSET))(this, A01AB0D7C9C0C53B, B4F0200FD8A3AA10);
		}

		static ::System::Boolean RectRectOverlapLocal(::UnityEngine::Vector2 BF834F5665C88EA2, ::System::Single B5F3EEC26CE304E5, ::System::Single F9A312C2C1E0970B, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::System::Single B37872F2A7E86B32, ::System::Single B920E2A0943E64FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_RECTRECTOVERLAPLOCAL_OFFSET))(BF834F5665C88EA2, B5F3EEC26CE304E5, F9A312C2C1E0970B, E127E220E7FA5ED0, B37872F2A7E86B32, B920E2A0943E64FF);
		}

		::System::Boolean IsLayoutModified()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_ISLAYOUTMODIFIED_OFFSET))(this);
		}

		::System::Void HandleSlotDrag(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB67C19784D6F00E, ::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HANDLESLOTDRAG_OFFSET))(this, BB67C19784D6F00E, F292D0538C50B485);
		}

		::System::Void InitFramePool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_INITFRAMEPOOL_OFFSET))(this);
		}

		::System::Void CaptureSnapshot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_CAPTURESNAPSHOT_OFFSET))(this);
		}

		::System::Boolean IsElementConflictWithStaticZones(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB67C19784D6F00E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_ISELEMENTCONFLICTWITHSTATICZONES_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void HideSelectionFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HIDESELECTIONFRAME_OFFSET))(this);
		}

		::System::Void HandleSlotClick(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HANDLESLOTCLICK_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Boolean IsElementChanged(::miHoYo::HYG::Input::HUDCustomizeController_E0320DC2F1F60A9B E8755C23933A46EB, ::UnityEngine::RectTransform* AC56E011A0135032, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeController_E0320DC2F1F60A9B, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_ISELEMENTCHANGED_OFFSET))(this, E8755C23933A46EB, AC56E011A0135032, B1F5523E009FF59F);
		}

		::System::Void SelectSlot(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SELECTSLOT_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void HandleSlotEndDrag(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB67C19784D6F00E, ::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_HANDLESLOTENDDRAG_OFFSET))(this, BB67C19784D6F00E, F292D0538C50B485);
		}
	};
}
