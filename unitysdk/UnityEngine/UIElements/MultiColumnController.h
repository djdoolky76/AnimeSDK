#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/ColumnDataType.h"
#include "unitysdk/UnityEngine/UIElements/ColumnsDataType.h"
#include "unitysdk/UnityEngine/PropertyName.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class BaseVerticalCollectionView; }
namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class ContextualMenuPopulateEvent; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class SortColumnDescription; }
namespace UnityEngine::UIElements { class SortColumnDescriptions; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::Internal { class MultiColumnCollectionHeader; }

#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ADD_COLUMNSORTINGCHANGED_OFFSET UNITYSDK_OFFSET(0x15202180)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ADD_HEADERCONTEXTMENUPOPULATEEVENT_OFFSET UNITYSDK_OFFSET(0x15200C70)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_DEFAULTMAKECELLITEM_OFFSET UNITYSDK_OFFSET(0x151FEBB0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x15200200)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15201320)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_GET_HEADER_OFFSET UNITYSDK_OFFSET(0x151FECD0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_MAKEITEM_OFFSET UNITYSDK_OFFSET(0x15200D00)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNADDED_OFFSET UNITYSDK_OFFSET(0x151FFB90)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNCHANGED_OFFSET UNITYSDK_OFFSET(0x151FFB50)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNCONTAINERGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x151FFCF0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNREMOVED_OFFSET UNITYSDK_OFFSET(0x15200C30)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNREORDERED_OFFSET UNITYSDK_OFFSET(0x151FFD00)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x15201D40)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNSCHANGED_OFFSET UNITYSDK_OFFSET(0x151FFBB0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNSORTINGCHANGED_OFFSET UNITYSDK_OFFSET(0x15201300)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCONTEXTMENUPOPULATEEVENT_OFFSET UNITYSDK_OFFSET(0x151FECB0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONHORIZONTALSCROLLERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x151FEDD0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONVIEWDATARESTORED_OFFSET UNITYSDK_OFFSET(0x15200C50)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONVIEWPORTGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x151FEDF0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_PREPAREVIEW_OFFSET UNITYSDK_OFFSET(0x152006D0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_REMOVE_COLUMNSORTINGCHANGED_OFFSET UNITYSDK_OFFSET(0x151FED70)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_REMOVE_HEADERCONTEXTMENUPOPULATEEVENT_OFFSET UNITYSDK_OFFSET(0x151FECE0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_UNBINDCELLITEM_OFFSET UNITYSDK_OFFSET(0x152001C0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_UNBINDITEM_OFFSET UNITYSDK_OFFSET(0x151FFD40)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_UPDATECONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x151FF0F0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FFBF0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x151FF370)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MultiColumnController_TypeDefinitionIndex = 48768;

	class MultiColumnController : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_cellUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x219E0, 2);
		}
		static ::System::String** StaticGet_cellLabelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x219E8, 2);
		}
		static ::System::String** StaticGet_headerContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x219F0, 2);
		}
		static ::System::String** StaticGet_rowContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x219F8, 2);
		}
		static ::System::String** StaticGet_k_HeaderContainerViewDataKey()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x21A00, 2);
		}
		static ::System::String** StaticGet_k_HeaderViewDataKey()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x21A08, 2);
		}
		static ::System::String** StaticGet_baseUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x21A10, 2);
		}
		static ::UnityEngine::PropertyName* StaticGet_k_BoundColumnVePropertyName()
		{
			return (::UnityEngine::PropertyName*)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x9CB0, 1);
		}
		static ::UnityEngine::PropertyName* StaticGet_bindableElementPropertyName()
		{
			return (::UnityEngine::PropertyName*)Il2CppClass::FromTypeDefinitionIndex(MultiColumnController_TypeDefinitionIndex)->GetStaticField(0x9CB4, 1);
		}
		::System::Action* columnSortingChanged; // 0x10
		::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* headerContextMenuPopulateEvent; // 0x18
		::UnityEngine::UIElements::BaseVerticalCollectionView* m_View; // 0x20
		::UnityEngine::UIElements::VisualElement* m_HeaderContainer; // 0x28
		::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* m_MultiColumnHeader; // 0x30

		::System::Void _ctor(::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D, ::UnityEngine::UIElements::SortColumnDescriptions* EFAB51B23D964E91, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* F667F84E66554091)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*, ::UnityEngine::UIElements::SortColumnDescriptions*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER__CTOR_OFFSET))(this, B5C46C0D96B38A6D, EFAB51B23D964E91, F667F84E66554091);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::VisualElement* DefaultMakeCellItem()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_DEFAULTMAKECELLITEM_OFFSET))();
		}

		::System::Void OnContextMenuPopulateEvent(::UnityEngine::UIElements::ContextualMenuPopulateEvent* E69733F733EB6B08, ::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCONTEXTMENUPOPULATEEVENT_OFFSET))(this, E69733F733EB6B08, BADA50C22872E992);
		}

		::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* get_header()
		{
			return ((::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_GET_HEADER_OFFSET))(this);
		}

		::System::Void remove_headerContextMenuPopulateEvent(::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_REMOVE_HEADERCONTEXTMENUPOPULATEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_columnSortingChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_REMOVE_COLUMNSORTINGCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnHorizontalScrollerValueChanged(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONHORIZONTALSCROLLERVALUECHANGED_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void OnViewportGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONVIEWPORTGEOMETRYCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnColumnChanged(::UnityEngine::UIElements::ColumnsDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ColumnsDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNCHANGED_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void OnColumnAdded(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNADDED_OFFSET))(this, BADA50C22872E992, A49D34EC4D431153);
		}

		::System::Void OnColumnsChanged(::UnityEngine::UIElements::Column* BADA50C22872E992, ::UnityEngine::UIElements::ColumnDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNSCHANGED_OFFSET))(this, BADA50C22872E992, F001312809ED3B48);
		}

		::System::Void OnColumnContainerGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNCONTAINERGEOMETRYCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnColumnReordered(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNREORDERED_OFFSET))(this, BADA50C22872E992, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void UnbindItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_UNBINDITEM_OFFSET))(this, BB67C19784D6F00E, A49D34EC4D431153);
		}

		::System::Void DestroyItem(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_DESTROYITEM_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void PrepareView(::UnityEngine::UIElements::BaseVerticalCollectionView* FC6547DC74FDE326)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVerticalCollectionView*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_PREPAREVIEW_OFFSET))(this, FC6547DC74FDE326);
		}

		::System::Void OnColumnRemoved(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNREMOVED_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void OnViewDataRestored()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONVIEWDATARESTORED_OFFSET))(this);
		}

		::System::Void add_headerContextMenuPopulateEvent(::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::ContextualMenuPopulateEvent*, ::UnityEngine::UIElements::Column*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ADD_HEADERCONTEXTMENUPOPULATEEVENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void UnbindCellItem(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Int32 E8F0CF4E0D176062, ::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::System::Int32, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_UNBINDCELLITEM_OFFSET))(F0C4ECA279DECEFD, E8F0CF4E0D176062, BADA50C22872E992);
		}

		::System::Void UpdateContentContainer(::UnityEngine::UIElements::BaseVerticalCollectionView* FC6547DC74FDE326)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVerticalCollectionView*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_UPDATECONTENTCONTAINER_OFFSET))(this, FC6547DC74FDE326);
		}

		::UnityEngine::UIElements::VisualElement* MakeItem()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_MAKEITEM_OFFSET))(this);
		}

		::System::Void OnColumnSortingChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNSORTINGCHANGED_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_DISPOSE_OFFSET))(this);
		}

		::System::Void OnColumnResized(::System::Int32 A49D34EC4D431153, ::System::Single A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ONCOLUMNRESIZED_OFFSET))(this, A49D34EC4D431153, A3E33A54D93E6797);
		}

		::System::Void add_columnSortingChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNCONTROLLER_ADD_COLUMNSORTINGCHANGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
