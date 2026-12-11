#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DragEventsProcessor.h"
#include "unitysdk/UnityEngine/UIElements/DragVisualMode.h"
#include "unitysdk/UnityEngine/UIElements/ListViewDragger_DragPosition.h"
#include "unitysdk/UnityEngine/UIElements/DragAndDropArgs.h"
#include "unitysdk/UnityEngine/UIElements/StartDragArgs.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::UIElements { class BaseVerticalCollectionView; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class ICollectionDragAndDropController; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }
namespace UnityEngine::UIElements { class ScrollView; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_APPLYDRAGANDDROPUI_OFFSET UNITYSDK_OFFSET(0x151D1D00)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_CANSTARTDRAG_OFFSET UNITYSDK_OFFSET(0x151CD970)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_CLEARDRAGANDDROPUI_OFFSET UNITYSDK_OFFSET(0x151CF8B0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GETHOVERBARTOPPOSITION_OFFSET UNITYSDK_OFFSET(0x151D13A0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GETPREVIOUSANDNEXTITEMSIGNORINGDRAGGEDITEMS_OFFSET UNITYSDK_OFFSET(0x151CEA40)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GETRECYCLEDITEM_OFFSET UNITYSDK_OFFSET(0x151CDFD0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GETVISUALMODE_OFFSET UNITYSDK_OFFSET(0x151CEEA0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GET_DRAGANDDROPCONTROLLER_OFFSET UNITYSDK_OFFSET(0x151D14D0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GET_TARGETSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x151CDF60)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GET_TARGETVIEW_OFFSET UNITYSDK_OFFSET(0x151CE410)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_HANDLEAUTOEXPANSION_OFFSET UNITYSDK_OFFSET(0x151D0C00)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_HANDLEDRAGANDSCROLL_OFFSET UNITYSDK_OFFSET(0x151D1850)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_HANDLESIBLINGINSERTIONATAVAILABLEDEPTHSANDCHANGETARGETIFNEEDED_OFFSET UNITYSDK_OFFSET(0x151CFFF0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_HANDLETREEPOSITION_OFFSET UNITYSDK_OFFSET(0x151D2960)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_MAKEDRAGANDDROPARGS_OFFSET UNITYSDK_OFFSET(0x151CE8A0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_ONDROP_OFFSET UNITYSDK_OFFSET(0x151CE470)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_PLACEHOVERBARATELEMENT_OFFSET UNITYSDK_OFFSET(0x151D1370)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_PLACEHOVERBARAT_OFFSET UNITYSDK_OFFSET(0x151CF090)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_SET_DRAGANDDROPCONTROLLER_OFFSET UNITYSDK_OFFSET(0x151CEA30)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_STARTDRAG_OFFSET UNITYSDK_OFFSET(0x151D0CE0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_TRYGETDRAGPOSITION_OFFSET UNITYSDK_OFFSET(0x151D2B40)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_UPDATEDRAG_OFFSET UNITYSDK_OFFSET(0x151D1650)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER__APPLYDRAGANDDROPUI_G__GEOMETRYCHANGEDCALLBACK_27_0_OFFSET UNITYSDK_OFFSET(0x151D14E0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x151D2B20)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListViewDragger_TypeDefinitionIndex = 48588;

	class ListViewDragger : public ::UnityEngine::UIElements::DragEventsProcessor
	{
	public:
		::UnityEngine::UIElements::ListViewDragger_DragPosition m_LastDragPosition; // 0x30
		::UnityEngine::UIElements::VisualElement* m_DragHoverBar; // 0x50
		::UnityEngine::UIElements::VisualElement* m_DragHoverItemMarker; // 0x58
		::UnityEngine::UIElements::VisualElement* m_DragHoverSiblingMarker; // 0x60
		::System::Single m_LeftIndentation; // 0x68
		::System::Single m_SiblingBottom; // 0x6C
		::UnityEngine::UIElements::ICollectionDragAndDropController* _dragAndDropController_k__BackingField; // 0x70

		::System::Void _ctor(::UnityEngine::UIElements::BaseVerticalCollectionView* B756AE8DCF3EFC30)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVerticalCollectionView*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER__CTOR_OFFSET))(this, B756AE8DCF3EFC30);
		}

		::System::Boolean CanStartDrag(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_CANSTARTDRAG_OFFSET))(this, B5856E7E7DCB4295);
		}

		::System::Void OnDrop(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_ONDROP_OFFSET))(this, B5856E7E7DCB4295);
		}

		::System::Void set_dragAndDropController(::UnityEngine::UIElements::ICollectionDragAndDropController* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ICollectionDragAndDropController*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_SET_DRAGANDDROPCONTROLLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GetPreviousAndNextItemsIgnoringDraggedItems(::System::Int32 B26BE9368EB07D02, ::System::Int32& B106E22CD58C6CBC, ::System::Int32& A9AD1C90BF5DFADD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GETPREVIOUSANDNEXTITEMSIGNORINGDRAGGEDITEMS_OFFSET))(this, B26BE9368EB07D02, B106E22CD58C6CBC, A9AD1C90BF5DFADD);
		}

		::UnityEngine::UIElements::DragAndDropArgs MakeDragAndDropArgs(::UnityEngine::UIElements::ListViewDragger_DragPosition E7B88AC71F7E68C5)
		{
			return ((::UnityEngine::UIElements::DragAndDropArgs(*)(::PVOID, ::UnityEngine::UIElements::ListViewDragger_DragPosition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_MAKEDRAGANDDROPARGS_OFFSET))(this, E7B88AC71F7E68C5);
		}

		::UnityEngine::UIElements::DragVisualMode GetVisualMode(::UnityEngine::Vector3 B5856E7E7DCB4295, ::UnityEngine::UIElements::ListViewDragger_DragPosition& E7B88AC71F7E68C5)
		{
			return ((::UnityEngine::UIElements::DragVisualMode(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::ListViewDragger_DragPosition&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GETVISUALMODE_OFFSET))(this, B5856E7E7DCB4295, E7B88AC71F7E68C5);
		}

		::System::Void PlaceHoverBarAt(::System::Single B431320FF5BB419B, ::System::Single ED878A47B411B716, ::System::Single BC6710B91791158E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_PLACEHOVERBARAT_OFFSET))(this, B431320FF5BB419B, ED878A47B411B716, BC6710B91791158E);
		}

		::System::Void ClearDragAndDropUI(::System::Boolean ADBE463CA28821C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_CLEARDRAGANDDROPUI_OFFSET))(this, ADBE463CA28821C5);
		}

		::System::Void HandleSiblingInsertionAtAvailableDepthsAndChangeTargetIfNeeded(::UnityEngine::UIElements::ListViewDragger_DragPosition& E7B88AC71F7E68C5, ::UnityEngine::Vector2 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ListViewDragger_DragPosition&, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_HANDLESIBLINGINSERTIONATAVAILABLEDEPTHSANDCHANGETARGETIFNEEDED_OFFSET))(this, E7B88AC71F7E68C5, B5856E7E7DCB4295);
		}

		::UnityEngine::UIElements::ScrollView* get_targetScrollView()
		{
			return ((::UnityEngine::UIElements::ScrollView*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GET_TARGETSCROLLVIEW_OFFSET))(this);
		}

		::System::Void HandleAutoExpansion(::UnityEngine::Vector2 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_HANDLEAUTOEXPANSION_OFFSET))(this, B5856E7E7DCB4295);
		}

		::UnityEngine::UIElements::ReusableCollectionItem* GetRecycledItem(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::UnityEngine::UIElements::ReusableCollectionItem*(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GETRECYCLEDITEM_OFFSET))(this, B5856E7E7DCB4295);
		}

		::UnityEngine::UIElements::StartDragArgs StartDrag(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::UnityEngine::UIElements::StartDragArgs(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_STARTDRAG_OFFSET))(this, B5856E7E7DCB4295);
		}

		::System::Void PlaceHoverBarAtElement(::UnityEngine::UIElements::ReusableCollectionItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_PLACEHOVERBARATELEMENT_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::UnityEngine::UIElements::ICollectionDragAndDropController* get_dragAndDropController()
		{
			return ((::UnityEngine::UIElements::ICollectionDragAndDropController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GET_DRAGANDDROPCONTROLLER_OFFSET))(this);
		}

		::System::Void _ApplyDragAndDropUI_g__GeometryChangedCallback_27_0(::UnityEngine::UIElements::GeometryChangedEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER__APPLYDRAGANDDROPUI_G__GEOMETRYCHANGEDCALLBACK_27_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void UpdateDrag(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_UPDATEDRAG_OFFSET))(this, B5856E7E7DCB4295);
		}

		::UnityEngine::UIElements::BaseVerticalCollectionView* get_targetView()
		{
			return ((::UnityEngine::UIElements::BaseVerticalCollectionView*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GET_TARGETVIEW_OFFSET))(this);
		}

		::System::Single GetHoverBarTopPosition(::UnityEngine::UIElements::ReusableCollectionItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_GETHOVERBARTOPPOSITION_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void HandleDragAndScroll(::UnityEngine::Vector2 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_HANDLEDRAGANDSCROLL_OFFSET))(this, B5856E7E7DCB4295);
		}

		::System::Void ApplyDragAndDropUI(::UnityEngine::UIElements::ListViewDragger_DragPosition E7B88AC71F7E68C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ListViewDragger_DragPosition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_APPLYDRAGANDDROPUI_OFFSET))(this, E7B88AC71F7E68C5);
		}

		::System::Void HandleTreePosition(::UnityEngine::Vector2 B5856E7E7DCB4295, ::UnityEngine::UIElements::ListViewDragger_DragPosition& E7B88AC71F7E68C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::UIElements::ListViewDragger_DragPosition&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_HANDLETREEPOSITION_OFFSET))(this, B5856E7E7DCB4295, E7B88AC71F7E68C5);
		}

		::System::Boolean TryGetDragPosition(::UnityEngine::Vector2 B5856E7E7DCB4295, ::UnityEngine::UIElements::ListViewDragger_DragPosition& E7B88AC71F7E68C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::UIElements::ListViewDragger_DragPosition&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGER_TRYGETDRAGPOSITION_OFFSET))(this, B5856E7E7DCB4295, E7B88AC71F7E68C5);
		}
	};
}
