#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ColumnDataType.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"
#include "unitysdk/UnityEngine/EventModifiers.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class ColumnLayout; }
namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class ContextualMenuPopulateEvent; }
namespace UnityEngine::UIElements { class DropdownMenuAction; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class SortColumnDescription; }
namespace UnityEngine::UIElements { class SortColumnDescriptions; }
namespace UnityEngine::UIElements::Internal { class ColumnMover; }
namespace UnityEngine::UIElements::Internal { class MultiColumnCollectionHeader_ViewState; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ADD_COLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x152EF800)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ADD_COLUMNSORTINGCHANGED_OFFSET UNITYSDK_OFFSET(0x152F5250)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ADD_CONTEXTMENUPOPULATEEVENT_OFFSET UNITYSDK_OFFSET(0x152EF980)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ADD_VIEWDATARESTORED_OFFSET UNITYSDK_OFFSET(0x152F51F0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_APPLYCOLUMNSORTING_OFFSET UNITYSDK_OFFSET(0x152F3BB0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x152F0CD0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_DOLAYOUT_OFFSET UNITYSDK_OFFSET(0x152F2B60)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_COLUMNCONTAINER_OFFSET UNITYSDK_OFFSET(0x152F1590)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_COLUMNDATAMAP_OFFSET UNITYSDK_OFFSET(0x152F3AE0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_COLUMNLAYOUT_OFFSET UNITYSDK_OFFSET(0x152F6780)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_COLUMNS_OFFSET UNITYSDK_OFFSET(0x152F6820)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_ISAPPLYINGVIEWSTATE_OFFSET UNITYSDK_OFFSET(0x152EF7F0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_RESIZEHANDLECONTAINER_OFFSET UNITYSDK_OFFSET(0x152F6770)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_SORTDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0x152F2AF0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_SORTEDCOLUMNS_OFFSET UNITYSDK_OFFSET(0x152F70F0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_SORTINGENABLED_OFFSET UNITYSDK_OFFSET(0x152F3BA0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNADDED_1_OFFSET UNITYSDK_OFFSET(0x152F5930)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNADDED_OFFSET UNITYSDK_OFFSET(0x152F0680)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNCHANGED_OFFSET UNITYSDK_OFFSET(0x152F52B0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNCLICKED_OFFSET UNITYSDK_OFFSET(0x152F1C90)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNCONTROLGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x152F4C20)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNREMOVED_OFFSET UNITYSDK_OFFSET(0x152F2CC0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNREORDERED_OFFSET UNITYSDK_OFFSET(0x152F5610)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x152F6600)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCONTEXTUALMENUMANIPULATOR_OFFSET UNITYSDK_OFFSET(0x152F5940)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x152F4FB0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONMOVEMANIPULATORACTIVATED_OFFSET UNITYSDK_OFFSET(0x152EF6F0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONVIEWDATAREADY_OFFSET UNITYSDK_OFFSET(0x152F15A0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_RAISECOLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x152EF890)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_RAISECOLUMNSORTINGCHANGED_OFFSET UNITYSDK_OFFSET(0x152F3B00)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_REMOVE_COLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x152F6790)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_REMOVE_COLUMNSORTINGCHANGED_OFFSET UNITYSDK_OFFSET(0x152F2B00)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_REMOVE_CONTEXTMENUPOPULATEEVENT_OFFSET UNITYSDK_OFFSET(0x152F4F20)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_REMOVE_VIEWDATARESTORED_OFFSET UNITYSDK_OFFSET(0x152F3B40)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_RESIZETOFIT_OFFSET UNITYSDK_OFFSET(0x152F53A0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SAVEVIEWSTATE_OFFSET UNITYSDK_OFFSET(0x152F3A30)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SCHEDULEDOLAYOUT_OFFSET UNITYSDK_OFFSET(0x152F5110)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SCROLLHORIZONTALLY_OFFSET UNITYSDK_OFFSET(0x152F5460)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SET_SORTDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0x152F05B0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SET_SORTINGENABLED_OFFSET UNITYSDK_OFFSET(0x152F4570)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_UPDATECOLUMNCONTROLS_OFFSET UNITYSDK_OFFSET(0x152F31A0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_UPDATESORTCOLUMNDESCRIPTIONSONCLICK_OFFSET UNITYSDK_OFFSET(0x152F1EE0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_UPDATESORTEDCOLUMNS_OFFSET UNITYSDK_OFFSET(0x152F2230)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_UPDATESORTINGSTATUS_OFFSET UNITYSDK_OFFSET(0x152F45A0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x152F6580)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER__CTOR_OFFSET UNITYSDK_OFFSET(0x152EFA10)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER__ONCONTEXTUALMENUMANIPULATOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x152F66B0)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnCollectionHeader_TypeDefinitionIndex = 49373;

	class MultiColumnCollectionHeader : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_columnContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnCollectionHeader_TypeDefinitionIndex)->GetStaticField(0x2ADE0, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnCollectionHeader_TypeDefinitionIndex)->GetStaticField(0x2ADE8, 2);
		}
		static ::System::String** StaticGet_reorderableUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnCollectionHeader_TypeDefinitionIndex)->GetStaticField(0x2ADF0, 2);
		}
		static ::System::String** StaticGet_handleContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnCollectionHeader_TypeDefinitionIndex)->GetStaticField(0x2ADF8, 2);
		}
		::System::Boolean m_SortingEnabled; // 0x3C8
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* m_SortedColumns; // 0x3D0
		::UnityEngine::UIElements::SortColumnDescriptions* m_SortDescriptions; // 0x3D8
		::System::Collections::Generic::List_1<::System::Object*>* m_OldSortedColumnStates; // 0x3E0
		::System::Boolean m_SortingUpdatesTemporarilyDisabled; // 0x3E8
		::System::Byte _padding1[0x7];
		::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader_ViewState* m_ViewState; // 0x3F0
		::System::Boolean m_ApplyingViewState; // 0x3F8
		::System::Boolean m_DoLayoutScheduled; // 0x3F9
		::System::Byte _padding2[0x6];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::System::Object*>* _columnDataMap_k__BackingField; // 0x400
		::UnityEngine::UIElements::ColumnLayout* _columnLayout_k__BackingField; // 0x408
		::UnityEngine::UIElements::VisualElement* _columnContainer_k__BackingField; // 0x410
		::UnityEngine::UIElements::VisualElement* _resizeHandleContainer_k__BackingField; // 0x418
		::UnityEngine::UIElements::Columns* _columns_k__BackingField; // 0x420
		::System::Action_2<::System::Int32, ::System::Single>* columnResized; // 0x428
		::System::Action* columnSortingChanged; // 0x430
		::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* contextMenuPopulateEvent; // 0x438
		::System::Action* viewDataRestored; // 0x440

		::System::Void _ctor(::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D, ::UnityEngine::UIElements::SortColumnDescriptions* EFAB51B23D964E91, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* F667F84E66554091)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*, ::UnityEngine::UIElements::SortColumnDescriptions*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER__CTOR_OFFSET))(this, B5C46C0D96B38A6D, EFAB51B23D964E91, F667F84E66554091);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER__CCTOR_OFFSET))();
		}

		::System::Void OnMoveManipulatorActivated(::UnityEngine::UIElements::Internal::ColumnMover* EBC120D328A769F9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Internal::ColumnMover*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONMOVEMANIPULATORACTIVATED_OFFSET))(this, EBC120D328A769F9);
		}

		::System::Boolean get_isApplyingViewState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_ISAPPLYINGVIEWSTATE_OFFSET))(this);
		}

		::System::Void add_columnResized(::System::Action_2<::System::Int32, ::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ADD_COLUMNRESIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RaiseColumnResized(::System::Int32 F3A97667E65EBAC2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_RAISECOLUMNRESIZED_OFFSET))(this, F3A97667E65EBAC2);
		}

		::System::Void add_contextMenuPopulateEvent(::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ADD_CONTEXTMENUPOPULATEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_columnContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_COLUMNCONTAINER_OFFSET))(this);
		}

		::System::Void OnViewDataReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONVIEWDATAREADY_OFFSET))(this);
		}

		::System::Void OnColumnClicked(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNCLICKED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_sortDescriptions(::UnityEngine::UIElements::SortColumnDescriptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescriptions*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SET_SORTDESCRIPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::SortColumnDescriptions* get_sortDescriptions()
		{
			return ((::UnityEngine::UIElements::SortColumnDescriptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_SORTDESCRIPTIONS_OFFSET))(this);
		}

		::System::Void remove_columnSortingChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_REMOVE_COLUMNSORTINGCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DoLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_DOLAYOUT_OFFSET))(this);
		}

		::System::Void OnColumnAdded(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNADDED_OFFSET))(this, BADA50C22872E992);
		}

		::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::System::Object*>* get_columnDataMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_COLUMNDATAMAP_OFFSET))(this);
		}

		::System::Void UpdateSortedColumns()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_UPDATESORTEDCOLUMNS_OFFSET))(this);
		}

		::System::Void remove_viewDataRestored(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_REMOVE_VIEWDATARESTORED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_sortingEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_SORTINGENABLED_OFFSET))(this);
		}

		::System::Void ApplyColumnSorting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_APPLYCOLUMNSORTING_OFFSET))(this);
		}

		::System::Void RaiseColumnSortingChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_RAISECOLUMNSORTINGCHANGED_OFFSET))(this);
		}

		::System::Void set_sortingEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SET_SORTINGENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnColumnControlGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNCONTROLGEOMETRYCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void remove_contextMenuPopulateEvent(::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_REMOVE_CONTEXTMENUPOPULATEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONGEOMETRYCHANGED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void add_viewDataRestored(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ADD_VIEWDATARESTORED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_columnSortingChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ADD_COLUMNSORTINGCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnColumnChanged(::UnityEngine::UIElements::Column* BADA50C22872E992, ::UnityEngine::UIElements::ColumnDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNCHANGED_OFFSET))(this, BADA50C22872E992, F001312809ED3B48);
		}

		::System::Void ResizeToFit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_RESIZETOFIT_OFFSET))(this);
		}

		::System::Void ScrollHorizontally(::System::Single AE16A5FD15968669)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SCROLLHORIZONTALLY_OFFSET))(this, AE16A5FD15968669);
		}

		::System::Void OnColumnReordered(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNREORDERED_OFFSET))(this, BADA50C22872E992, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void OnColumnAdded_1(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNADDED_1_OFFSET))(this, BADA50C22872E992, A49D34EC4D431153);
		}

		::System::Void ScheduleDoLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SCHEDULEDOLAYOUT_OFFSET))(this);
		}

		::System::Void UpdateSortingStatus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_UPDATESORTINGSTATUS_OFFSET))(this);
		}

		::System::Void OnContextualMenuManipulator(::UnityEngine::UIElements::ContextualMenuPopulateEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ContextualMenuPopulateEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCONTEXTUALMENUMANIPULATOR_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnColumnResized(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNRESIZED_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void _OnContextualMenuManipulator_b__65_0(::UnityEngine::UIElements::DropdownMenuAction* BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DropdownMenuAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER__ONCONTEXTUALMENUMANIPULATOR_B__65_0_OFFSET))(this, BF834F5665C88EA2);
		}

		::UnityEngine::UIElements::VisualElement* get_resizeHandleContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_RESIZEHANDLECONTAINER_OFFSET))(this);
		}

		::System::Void OnColumnRemoved(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_ONCOLUMNREMOVED_OFFSET))(this, BADA50C22872E992);
		}

		::UnityEngine::UIElements::ColumnLayout* get_columnLayout()
		{
			return ((::UnityEngine::UIElements::ColumnLayout*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_COLUMNLAYOUT_OFFSET))(this);
		}

		::System::Void UpdateColumnControls()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_UPDATECOLUMNCONTROLS_OFFSET))(this);
		}

		::System::Void remove_columnResized(::System::Action_2<::System::Int32, ::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_REMOVE_COLUMNRESIZED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Columns* get_columns()
		{
			return ((::UnityEngine::UIElements::Columns*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_COLUMNS_OFFSET))(this);
		}

		::System::Void UpdateSortColumnDescriptionsOnClick(::UnityEngine::UIElements::Column* BADA50C22872E992, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_UPDATESORTCOLUMNDESCRIPTIONSONCLICK_OFFSET))(this, BADA50C22872E992, E35A5A6B74C76448);
		}

		::System::Void SaveViewState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SAVEVIEWSTATE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::SortColumnDescription*>* get_sortedColumns()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::SortColumnDescription*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_GET_SORTEDCOLUMNS_OFFSET))(this);
		}
	};
}
