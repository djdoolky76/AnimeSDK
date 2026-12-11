#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/AlternatingRowBackground.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement.h"
#include "unitysdk/UnityEngine/UIElements/CanStartDragArgs.h"
#include "unitysdk/UnityEngine/UIElements/CollectionVirtualizationMethod.h"
#include "unitysdk/UnityEngine/UIElements/CustomStyleProperty_1.h"
#include "unitysdk/UnityEngine/UIElements/DragVisualMode.h"
#include "unitysdk/UnityEngine/UIElements/HandleDragAndDropArgs.h"
#include "unitysdk/UnityEngine/UIElements/KeyboardNavigationOperation.h"
#include "unitysdk/UnityEngine/UIElements/SelectionType.h"
#include "unitysdk/UnityEngine/UIElements/SetupDragAndDropArgs.h"
#include "unitysdk/UnityEngine/UIElements/StartDragArgs.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/UIElements/BaseVerticalCollectionView___c__DisplayClass172_0.h"
#include "unitysdk/UnityEngine/UIElements/BaseVerticalCollectionView___c__DisplayClass183_0.h"
#include "unitysdk/UnityEngine/UIElements/DragAndDropArgs.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class AttachToPanelEvent; }
namespace UnityEngine::UIElements { class BaseVerticalCollectionView_Selection; }
namespace UnityEngine::UIElements { class CollectionViewController; }
namespace UnityEngine::UIElements { class CollectionVirtualizationController; }
namespace UnityEngine::UIElements { class CustomStyleResolvedEvent; }
namespace UnityEngine::UIElements { class DetachFromPanelEvent; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class IPointerEvent; }
namespace UnityEngine::UIElements { class IVisualElementScheduledItem; }
namespace UnityEngine::UIElements { class KeyboardNavigationManipulator; }
namespace UnityEngine::UIElements { class ListViewDragger; }
namespace UnityEngine::UIElements { class PointerCancelEvent; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }
namespace UnityEngine::UIElements { class ScrollView; }
namespace UnityEngine::UIElements { class SerializedVirtualizationData; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ADDTOSELECTIONWITHOUTVALIDATION_OFFSET UNITYSDK_OFFSET(0x15248EA0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ADDTOSELECTION_1_OFFSET UNITYSDK_OFFSET(0x1524DCD0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ADDTOSELECTION_OFFSET UNITYSDK_OFFSET(0x15246500)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_APPLY_1_OFFSET UNITYSDK_OFFSET(0x15246A80)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_APPLY_OFFSET UNITYSDK_OFFSET(0x15246880)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_CLEARSELECTIONWITHOUTVALIDATION_OFFSET UNITYSDK_OFFSET(0x152461C0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_CLEARSELECTION_OFFSET UNITYSDK_OFFSET(0x15219A40)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_CREATEDRAGGER_OFFSET UNITYSDK_OFFSET(0x1524AFF0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15248660)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_DORANGESELECTION_OFFSET UNITYSDK_OFFSET(0x15245ED0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_DOSELECT_OFFSET UNITYSDK_OFFSET(0x1524BCA0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_EXECUTEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x15249530)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GETORCREATEVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1522D580)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GETORCREATEVIRTUALIZATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15247280)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GETROOTELEMENTFORID_OFFSET UNITYSDK_OFFSET(0x1524E160)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_ACTIVEITEMS_OFFSET UNITYSDK_OFFSET(0x1521B9B0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_CONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x15248560)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_DRAGGER_OFFSET UNITYSDK_OFFSET(0x152498B0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_FIXEDITEMHEIGHT_OFFSET UNITYSDK_OFFSET(0x1524DCC0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_ITEMSSOURCE_OFFSET UNITYSDK_OFFSET(0x1521BA20)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_LASTHEIGHT_OFFSET UNITYSDK_OFFSET(0x1524BA70)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_REORDERABLE_OFFSET UNITYSDK_OFFSET(0x1524B9C0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x1524E2A0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTEDIDS_OFFSET UNITYSDK_OFFSET(0x15248640)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x152472C0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTEDINDICES_OFFSET UNITYSDK_OFFSET(0x152289B0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTEDITEMS_OFFSET UNITYSDK_OFFSET(0x15249AD0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x15245EA0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SHOWALTERNATINGROWBACKGROUNDS_OFFSET UNITYSDK_OFFSET(0x1524DF80)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_VIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1524DCB0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_VIRTUALIZATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15219B60)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_VIRTUALIZATIONMETHOD_OFFSET UNITYSDK_OFFSET(0x152489A0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_HANDLEITEMNAVIGATION_OFFSET UNITYSDK_OFFSET(0x1524D060)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_HASCANSTARTDRAG_OFFSET UNITYSDK_OFFSET(0x152460E0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_HASVALIDDATAANDBINDINGS_OFFSET UNITYSDK_OFFSET(0x152494D0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_INITIALIZEDRAGANDDROPCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1524A790)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_MATCHESEXISTINGSELECTION_OFFSET UNITYSDK_OFFSET(0x15248170)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_NOTIFYOFSELECTIONCHANGE_OFFSET UNITYSDK_OFFSET(0x152492D0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONATTACHTOPANEL_OFFSET UNITYSDK_OFFSET(0x152489B0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONCUSTOMSTYLERESOLVED_OFFSET UNITYSDK_OFFSET(0x1524B050)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONDETACHFROMPANEL_OFFSET UNITYSDK_OFFSET(0x1524C540)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONITEMINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0x152498C0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONITEMSSOURCECHANGED_OFFSET UNITYSDK_OFFSET(0x15247400)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONPOINTERCANCEL_OFFSET UNITYSDK_OFFSET(0x15249990)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x1524DD30)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x15247680)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x15249390)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x15249910)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x1524D0F0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONVIEWDATAREADY_OFFSET UNITYSDK_OFFSET(0x15247370)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_POSTREFRESH_OFFSET UNITYSDK_OFFSET(0x1524D9D0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_PROCESSPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x15247D20)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_PROCESSPOINTERUP_OFFSET UNITYSDK_OFFSET(0x152476C0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_PROCESSSINGLECLICK_OFFSET UNITYSDK_OFFSET(0x152460D0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RAISECANSTARTDRAG_OFFSET UNITYSDK_OFFSET(0x1524D400)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RAISEDROP_OFFSET UNITYSDK_OFFSET(0x1524CB20)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RAISEHANDLEDRAGANDDROP_OFFSET UNITYSDK_OFFSET(0x1524D290)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RAISESETUPDRAGANDDROP_OFFSET UNITYSDK_OFFSET(0x1524D470)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REBUILD_OFFSET UNITYSDK_OFFSET(0x152487C0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REFRESHITEMS_OFFSET UNITYSDK_OFFSET(0x15228F20)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REFRESHSELECTION_OFFSET UNITYSDK_OFFSET(0x1524B180)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REMOVEFROMSELECTIONWITHOUTVALIDATION_OFFSET UNITYSDK_OFFSET(0x1524D5D0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REMOVEFROMSELECTION_OFFSET UNITYSDK_OFFSET(0x1524D520)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RESIZE_OFFSET UNITYSDK_OFFSET(0x15249A20)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RESOLVEITEMHEIGHT_OFFSET UNITYSDK_OFFSET(0x1521A400)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SCHEDULEREBUILD_OFFSET UNITYSDK_OFFSET(0x1524DF90)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SCROLLTOITEMBYID_OFFSET UNITYSDK_OFFSET(0x1524B7E0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SCROLLTOITEM_OFFSET UNITYSDK_OFFSET(0x15246050)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SELECTALL_OFFSET UNITYSDK_OFFSET(0x1524A8C0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETSELECTIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1524CB80)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETSELECTIONWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x1524CB70)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETSELECTION_1_OFFSET UNITYSDK_OFFSET(0x152473F0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETSELECTION_OFFSET UNITYSDK_OFFSET(0x15219AA0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15247430)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_FIXEDITEMHEIGHT_OFFSET UNITYSDK_OFFSET(0x1524C470)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_HORIZONTALSCROLLINGENABLED_OFFSET UNITYSDK_OFFSET(0x152460F0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_ITEMSSOURCE_OFFSET UNITYSDK_OFFSET(0x1524B940)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_REORDERABLE_OFFSET UNITYSDK_OFFSET(0x152486A0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x15246040)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_SELECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x15248570)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_SHOWALTERNATINGROWBACKGROUNDS_OFFSET UNITYSDK_OFFSET(0x152498F0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_SHOWBORDER_OFFSET UNITYSDK_OFFSET(0x15249820)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_VIRTUALIZATIONMETHOD_OFFSET UNITYSDK_OFFSET(0x1524CA10)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x15249500)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x15247420)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__APPLY_G__HANDLESELECTIONANDSCROLL_183_0_OFFSET UNITYSDK_OFFSET(0x15245D30)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x1524BA80)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1524B880)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x15249B30)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__REFRESHSELECTION_G__NOTIFYIFCHANGED_172_0_OFFSET UNITYSDK_OFFSET(0x1524CAA0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW___CTOR_B__159_0_OFFSET UNITYSDK_OFFSET(0x1524D370)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseVerticalCollectionView_TypeDefinitionIndex = 48978;

	class BaseVerticalCollectionView : public ::UnityEngine::UIElements::BindableElement
	{
	public:
		static ::System::String** StaticGet_itemAlternativeBackgroundUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x22368, 2);
		}
		static ::System::String** StaticGet_itemDragHoverUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x22370, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::ReusableCollectionItem*>** StaticGet_k_EmptyItems()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::ReusableCollectionItem*>**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x22378, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x22380, 2);
		}
		static ::System::String** StaticGet_listScrollViewUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x22388, 2);
		}
		static ::System::String** StaticGet_itemSelectedVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x22390, 2);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::System::Int32>* StaticGet_s_ItemHeightProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::System::Int32>*)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x22398, 2);
		}
		static ::System::String** StaticGet_dragHoverBarUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x223A0, 2);
		}
		static ::System::String** StaticGet_itemUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x223A8, 2);
		}
		static ::System::String** StaticGet_borderUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x223B0, 2);
		}
		static ::System::String** StaticGet_dragHoverMarkerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x223B8, 2);
		}
		static ::System::String** StaticGet_backgroundFillUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x223C0, 2);
		}
		static ::System::Int32* StaticGet_s_DefaultItemHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x9D70, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_RefreshMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x9D78, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_RebuildMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BaseVerticalCollectionView_TypeDefinitionIndex)->GetStaticField(0x9D80, 1);
		}
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* itemsChosen; // 0x3D8
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* selectionChanged; // 0x3E0
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* selectedIndicesChanged; // 0x3E8
		::System::Action_2<::System::Int32, ::System::Int32>* itemIndexChanged; // 0x3F0
		::System::Action* itemsSourceChanged; // 0x3F8
		::System::Action* selectionNotChanged; // 0x400
		::System::Func_2<::UnityEngine::UIElements::CanStartDragArgs, ::System::Boolean>* canStartDrag; // 0x408
		::System::Func_2<::UnityEngine::UIElements::SetupDragAndDropArgs, ::UnityEngine::UIElements::StartDragArgs>* setupDragAndDrop; // 0x410
		::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* dragAndDropUpdate; // 0x418
		::System::Func_2<::UnityEngine::UIElements::HandleDragAndDropArgs, ::UnityEngine::UIElements::DragVisualMode>* handleDrop; // 0x420
		::UnityEngine::UIElements::SelectionType m_SelectionType; // 0x428
		::System::Boolean m_HorizontalScrollingEnabled; // 0x42C
		::System::Byte _padding0[0x3];
		::UnityEngine::UIElements::AlternatingRowBackground m_ShowAlternatingRowBackgrounds; // 0x430
		::System::Single m_FixedItemHeight; // 0x434
		::System::Boolean m_ItemHeightIsInline; // 0x438
		::System::Byte _padding1[0x3];
		::UnityEngine::UIElements::CollectionVirtualizationMethod m_VirtualizationMethod; // 0x43C
		::UnityEngine::UIElements::ScrollView* m_ScrollView; // 0x440
		::UnityEngine::UIElements::CollectionViewController* m_ViewController; // 0x448
		::UnityEngine::UIElements::CollectionVirtualizationController* m_VirtualizationController; // 0x450
		::UnityEngine::UIElements::KeyboardNavigationManipulator* m_NavigationManipulator; // 0x458
		::UnityEngine::UIElements::SerializedVirtualizationData* serializedVirtualizationData; // 0x460
		::System::Collections::Generic::List_1<::System::Int32>* m_SelectedIds; // 0x468
		::UnityEngine::UIElements::BaseVerticalCollectionView_Selection* m_Selection; // 0x470
		::System::Single m_LastHeight; // 0x478
		::System::Boolean m_IsRangeSelectionDirectionUp; // 0x47C
		::System::Byte _padding2[0x3];
		::UnityEngine::UIElements::ListViewDragger* m_Dragger; // 0x480
		::System::Action_2<::System::Int32, ::System::Int32>* m_ItemIndexChangedCallback; // 0x488
		::System::Action* m_ItemsSourceChangedCallback; // 0x490
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_RebuildScheduled; // 0x498
		::UnityEngine::Vector3 m_TouchDownPosition; // 0x4A0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Collections::IList* E7FD95F6CC60EF1D, ::System::Single A81E8F8593E5EA5D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IList*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__CTOR_1_OFFSET))(this, E7FD95F6CC60EF1D, A81E8F8593E5EA5D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__CCTOR_OFFSET))();
		}

		::System::Void _Apply_g__HandleSelectionAndScroll_183_0(::System::Int32 A49D34EC4D431153, ::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass183_0& param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass183_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__APPLY_G__HANDLESELECTIONANDSCROLL_183_0_OFFSET))(this, A49D34EC4D431153, param_1);
		}

		::System::Void ProcessSingleClick(::System::Int32 E30AD8CE6006C074)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_PROCESSSINGLECLICK_OFFSET))(this, E30AD8CE6006C074);
		}

		::System::Boolean HasCanStartDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_HASCANSTARTDRAG_OFFSET))(this);
		}

		::System::Void set_horizontalScrollingEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_HORIZONTALSCROLLINGENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single ResolveItemHeight(::System::Single FD358CE667466C93)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RESOLVEITEMHEIGHT_OFFSET))(this, FD358CE667466C93);
		}

		::System::Void DoRangeSelection(::System::Int32 FD65E8712F3906AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_DORANGESELECTION_OFFSET))(this, FD65E8712F3906AD);
		}

		::System::Void Apply(::UnityEngine::UIElements::KeyboardNavigationOperation E6B49DF44A8CE329, ::UnityEngine::UIElements::EventBase* B4A452117C86D2A8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyboardNavigationOperation, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_APPLY_OFFSET))(this, E6B49DF44A8CE329, B4A452117C86D2A8);
		}

		::UnityEngine::UIElements::CollectionVirtualizationController* get_virtualizationController()
		{
			return ((::UnityEngine::UIElements::CollectionVirtualizationController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_VIRTUALIZATIONCONTROLLER_OFFSET))(this);
		}

		::System::Int32 get_selectedIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTEDINDEX_OFFSET))(this);
		}

		::System::Void OnViewDataReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONVIEWDATAREADY_OFFSET))(this);
		}

		::System::Void SetSelection(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETSELECTION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnItemsSourceChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONITEMSSOURCECHANGED_OFFSET))(this);
		}

		::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void SetViewController(::UnityEngine::UIElements::CollectionViewController* ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CollectionViewController*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETVIEWCONTROLLER_OFFSET))(this, ED4E809822FDAED2);
		}

		::System::Void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONPOINTERMOVE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean MatchesExistingSelection(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_MATCHESEXISTINGSELECTION_OFFSET))(this, A43396FD6302A16B);
		}

		::UnityEngine::UIElements::SelectionType get_selectionType()
		{
			return ((::UnityEngine::UIElements::SelectionType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTIONTYPE_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_contentContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_CONTENTCONTAINER_OFFSET))(this);
		}

		::System::Void set_selectionType(::UnityEngine::UIElements::SelectionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SelectionType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_SELECTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* get_selectedIds()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTEDIDS_OFFSET))(this);
		}

		::System::Void CreateVirtualizationController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET))(this);
		}

		::System::Void set_reorderable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_REORDERABLE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::CollectionVirtualizationMethod get_virtualizationMethod()
		{
			return ((::UnityEngine::UIElements::CollectionVirtualizationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_VIRTUALIZATIONMETHOD_OFFSET))(this);
		}

		::System::Void OnAttachToPanel(::UnityEngine::UIElements::AttachToPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AttachToPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONATTACHTOPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void AddToSelection(::System::Collections::Generic::IList_1<::System::Int32>* B0EE48ABB95B61A1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ADDTOSELECTION_OFFSET))(this, B0EE48ABB95B61A1);
		}

		::System::Void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::CollectionViewController* GetOrCreateViewController()
		{
			return ((::UnityEngine::UIElements::CollectionViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GETORCREATEVIEWCONTROLLER_OFFSET))(this);
		}

		::System::Boolean HasValidDataAndBindings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_HASVALIDDATAANDBINDINGS_OFFSET))(this);
		}

		::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_EXECUTEDEFAULTACTION_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_showBorder(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_SHOWBORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IList* get_itemsSource()
		{
			return ((::System::Collections::IList*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_ITEMSSOURCE_OFFSET))(this);
		}

		::UnityEngine::UIElements::ListViewDragger* get_dragger()
		{
			return ((::UnityEngine::UIElements::ListViewDragger*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_DRAGGER_OFFSET))(this);
		}

		::System::Void set_selectedIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_SELECTEDINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnItemIndexChanged(::System::Int32 B6509AEC43CB97D5, ::System::Int32 BC514BB79B6673CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONITEMINDEXCHANGED_OFFSET))(this, B6509AEC43CB97D5, BC514BB79B6673CB);
		}

		::System::Void set_showAlternatingRowBackgrounds(::UnityEngine::UIElements::AlternatingRowBackground E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AlternatingRowBackground))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_SHOWALTERNATINGROWBACKGROUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnScroll(::UnityEngine::Vector2 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONSCROLL_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Void OnPointerCancel(::UnityEngine::UIElements::PointerCancelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCancelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONPOINTERCANCEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Resize(::UnityEngine::Vector2 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RESIZE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void NotifyOfSelectionChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_NOTIFYOFSELECTIONCHANGE_OFFSET))(this);
		}

		::System::Void SelectAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SELECTALL_OFFSET))(this);
		}

		::UnityEngine::UIElements::ListViewDragger* CreateDragger()
		{
			return ((::UnityEngine::UIElements::ListViewDragger*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_CREATEDRAGGER_OFFSET))(this);
		}

		::System::Void OnCustomStyleResolved(::UnityEngine::UIElements::CustomStyleResolvedEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CustomStyleResolvedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONCUSTOMSTYLERESOLVED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void RefreshItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REFRESHITEMS_OFFSET))(this);
		}

		::System::Void ScrollToItemById(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SCROLLTOITEMBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get_reorderable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_REORDERABLE_OFFSET))(this);
		}

		::System::Single get_lastHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_LASTHEIGHT_OFFSET))(this);
		}

		::System::Void ProcessPointerDown(::UnityEngine::UIElements::IPointerEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPointerEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_PROCESSPOINTERDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_fixedItemHeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_FIXEDITEMHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDetachFromPanel(::UnityEngine::UIElements::DetachFromPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DetachFromPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONDETACHFROMPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_virtualizationMethod(::UnityEngine::UIElements::CollectionVirtualizationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CollectionVirtualizationMethod))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_VIRTUALIZATIONMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RefreshSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REFRESHSELECTION_OFFSET))(this);
		}

		::UnityEngine::UIElements::DragVisualMode RaiseDrop(::UnityEngine::Vector2 B5856E7E7DCB4295, ::UnityEngine::UIElements::DragAndDropArgs ABA9423F964BAEBC)
		{
			return ((::UnityEngine::UIElements::DragVisualMode(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::UIElements::DragAndDropArgs))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RAISEDROP_OFFSET))(this, B5856E7E7DCB4295, ABA9423F964BAEBC);
		}

		::System::Void AddToSelectionWithoutValidation(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ADDTOSELECTIONWITHOUTVALIDATION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ScrollToItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SCROLLTOITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetSelectionWithoutNotify(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETSELECTIONWITHOUTNOTIFY_OFFSET))(this, A43396FD6302A16B);
		}

		::System::Boolean HandleItemNavigation(::System::Boolean EBC9D38FD0897399, ::System::Boolean EB5AAA83D8F08D4D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_HANDLEITEMNAVIGATION_OFFSET))(this, EBC9D38FD0897399, EB5AAA83D8F08D4D);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* get_selectedIndices()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTEDINDICES_OFFSET))(this);
		}

		::System::Void ClearSelectionWithoutValidation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_CLEARSELECTIONWITHOUTVALIDATION_OFFSET))(this);
		}

		::System::Void OnSizeChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONSIZECHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Object*>* get_selectedItems()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SELECTEDITEMS_OFFSET))(this);
		}

		::UnityEngine::UIElements::DragVisualMode RaiseHandleDragAndDrop(::UnityEngine::Vector2 B5856E7E7DCB4295, ::UnityEngine::UIElements::DragAndDropArgs ABA9423F964BAEBC)
		{
			return ((::UnityEngine::UIElements::DragVisualMode(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::UIElements::DragAndDropArgs))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RAISEHANDLEDRAGANDDROP_OFFSET))(this, B5856E7E7DCB4295, ABA9423F964BAEBC);
		}

		::System::Void SetSelectionInternal(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A43396FD6302A16B, ::System::Boolean E33BF199030D2782)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETSELECTIONINTERNAL_OFFSET))(this, A43396FD6302A16B, E33BF199030D2782);
		}

		::System::Void InitializeDragAndDropController(::System::Boolean B5640A6BB3BE09DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_INITIALIZEDRAGANDDROPCONTROLLER_OFFSET))(this, B5640A6BB3BE09DE);
		}

		::System::Void __ctor_b__159_0(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW___CTOR_B__159_0_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void SetSelection_1(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SETSELECTION_1_OFFSET))(this, A43396FD6302A16B);
		}

		::System::Boolean RaiseCanStartDrag(::UnityEngine::UIElements::ReusableCollectionItem* BFADF3D8BE4A3DE6, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* F2ADE7643E8DDD46)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RAISECANSTARTDRAG_OFFSET))(this, BFADF3D8BE4A3DE6, F2ADE7643E8DDD46);
		}

		::System::Void Rebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REBUILD_OFFSET))(this);
		}

		::UnityEngine::UIElements::StartDragArgs RaiseSetupDragAndDrop(::UnityEngine::UIElements::ReusableCollectionItem* BFADF3D8BE4A3DE6, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* F2ADE7643E8DDD46, ::UnityEngine::UIElements::StartDragArgs B16B01AD73B7A9C7)
		{
			return ((::UnityEngine::UIElements::StartDragArgs(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::UnityEngine::UIElements::StartDragArgs))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_RAISESETUPDRAGANDDROP_OFFSET))(this, BFADF3D8BE4A3DE6, F2ADE7643E8DDD46, B16B01AD73B7A9C7);
		}

		::System::Void RemoveFromSelection(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REMOVEFROMSELECTION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void PostRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_POSTREFRESH_OFFSET))(this);
		}

		::UnityEngine::UIElements::CollectionViewController* get_viewController()
		{
			return ((::UnityEngine::UIElements::CollectionViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_VIEWCONTROLLER_OFFSET))(this);
		}

		::System::Single get_fixedItemHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_FIXEDITEMHEIGHT_OFFSET))(this);
		}

		::System::Void DoSelect(::UnityEngine::Vector2 B054E8E6430BB0A7, ::System::Int32 F471518254140E9B, ::System::Boolean BDE9296D44CDD70D, ::System::Boolean B141D59D0A0993C2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_DOSELECT_OFFSET))(this, B054E8E6430BB0A7, F471518254140E9B, BDE9296D44CDD70D, B141D59D0A0993C2);
		}

		::System::Void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ONPOINTERDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ProcessPointerUp(::UnityEngine::UIElements::IPointerEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPointerEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_PROCESSPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean Apply_1(::UnityEngine::UIElements::KeyboardNavigationOperation E6B49DF44A8CE329, ::System::Boolean B141D59D0A0993C2, ::System::Boolean EB5AAA83D8F08D4D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::KeyboardNavigationOperation, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_APPLY_1_OFFSET))(this, E6B49DF44A8CE329, B141D59D0A0993C2, EB5AAA83D8F08D4D);
		}

		::System::Void RemoveFromSelectionWithoutValidation(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_REMOVEFROMSELECTIONWITHOUTVALIDATION_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::CollectionVirtualizationController* GetOrCreateVirtualizationController()
		{
			return ((::UnityEngine::UIElements::CollectionVirtualizationController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GETORCREATEVIRTUALIZATIONCONTROLLER_OFFSET))(this);
		}

		::UnityEngine::UIElements::AlternatingRowBackground get_showAlternatingRowBackgrounds()
		{
			return ((::UnityEngine::UIElements::AlternatingRowBackground(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SHOWALTERNATINGROWBACKGROUNDS_OFFSET))(this);
		}

		::System::Void ScheduleRebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SCHEDULEREBUILD_OFFSET))(this);
		}

		::System::Void ClearSelection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_CLEARSELECTION_OFFSET))(this);
		}

		::System::Void AddToSelection_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_ADDTOSELECTION_1_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::VisualElement* GetRootElementForId(::System::Int32 F91819856C862CCF)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GETROOTELEMENTFORID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void _RefreshSelection_g__NotifyIfChanged_172_0(::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass172_0& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVerticalCollectionView___c__DisplayClass172_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW__REFRESHSELECTION_G__NOTIFYIFCHANGED_172_0_OFFSET))(this, param_0);
		}

		::UnityEngine::UIElements::ScrollView* get_scrollView()
		{
			return ((::UnityEngine::UIElements::ScrollView*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_SCROLLVIEW_OFFSET))(this);
		}

		::System::Void set_itemsSource(::System::Collections::IList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IList*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_SET_ITEMSSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::ReusableCollectionItem*>* get_activeItems()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::ReusableCollectionItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_GET_ACTIVEITEMS_OFFSET))(this);
		}
	};
}
