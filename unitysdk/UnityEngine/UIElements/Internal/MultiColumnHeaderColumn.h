#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ColumnDataType.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class Clickable; }
namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class IVisualElementScheduledItem; }
namespace UnityEngine::UIElements::Internal { class ColumnMover; }
namespace UnityEngine::UIElements::Internal { class MultiColumnHeaderColumnSortIndicator; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_BINDHEADERCONTENT_OFFSET UNITYSDK_OFFSET(0x151F2880)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_CREATEDEFAULTHEADERCONTENT_OFFSET UNITYSDK_OFFSET(0x151F3190)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_DEFAULTBINDHEADERCONTENT_OFFSET UNITYSDK_OFFSET(0x151F2A70)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_DESTROYHEADERCONTENT_OFFSET UNITYSDK_OFFSET(0x151F2DC0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_CLICKABLE_OFFSET UNITYSDK_OFFSET(0x151F2230)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_COLUMN_OFFSET UNITYSDK_OFFSET(0x151F1BC0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x151F3700)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_ISCONTENTBOUND_OFFSET UNITYSDK_OFFSET(0x151F1FB0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_MOVER_OFFSET UNITYSDK_OFFSET(0x151F3530)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_INITMANIPULATORS_OFFSET UNITYSDK_OFFSET(0x151F1760)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_CLICKABLE_OFFSET UNITYSDK_OFFSET(0x151F2220)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_COLUMN_OFFSET UNITYSDK_OFFSET(0x151F1BB0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x151F26A0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_ISCONTENTBOUND_OFFSET UNITYSDK_OFFSET(0x151F2140)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_MOVER_OFFSET UNITYSDK_OFFSET(0x151F36F0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_SORTORDERLABEL_OFFSET UNITYSDK_OFFSET(0x151F3150)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_UNBINDHEADERCONTENT_OFFSET UNITYSDK_OFFSET(0x151F1DC0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_UPDATEDATAFROMCOLUMN_OFFSET UNITYSDK_OFFSET(0x151F2790)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_UPDATEGEOMETRYFROMCOLUMN_OFFSET UNITYSDK_OFFSET(0x151F1C80)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_UPDATEHEADERTEMPLATE_OFFSET UNITYSDK_OFFSET(0x151F2240)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN__CCTOR_OFFSET UNITYSDK_OFFSET(0x151F3540)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN__CTOR_OFFSET UNITYSDK_OFFSET(0x151F3710)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN__INITMANIPULATORS_B__46_0_OFFSET UNITYSDK_OFFSET(0x151F1BD0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN___CTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x151F2EF0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN___CTOR_B__45_1_OFFSET UNITYSDK_OFFSET(0x151F1C70)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnHeaderColumn_TypeDefinitionIndex = 48693;

	class MultiColumnHeaderColumn : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_s_DestroyCallbackVEPropertyName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE00, 2);
		}
		static ::System::String** StaticGet_sortableUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE08, 2);
		}
		static ::System::String** StaticGet_titleUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE10, 2);
		}
		static ::System::String** StaticGet_hasIconUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE18, 2);
		}
		static ::System::String** StaticGet_iconElementName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE20, 2);
		}
		static ::System::String** StaticGet_titleElementName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE28, 2);
		}
		static ::System::String** StaticGet_s_UnbindingCallbackVEPropertyName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE30, 2);
		}
		static ::System::String** StaticGet_sortedDescendingUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE38, 2);
		}
		static ::System::String** StaticGet_contentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE40, 2);
		}
		static ::System::String** StaticGet_s_BoundVEPropertyName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE48, 2);
		}
		static ::System::String** StaticGet_sortedAscendingUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE50, 2);
		}
		static ::System::String** StaticGet_contentContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE58, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE60, 2);
		}
		static ::System::String** StaticGet_s_BindingCallbackVEPropertyName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE68, 2);
		}
		static ::System::String** StaticGet_movingUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE70, 2);
		}
		static ::System::String** StaticGet_defaultContentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE78, 2);
		}
		static ::System::String** StaticGet_hasTitleUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumn_TypeDefinitionIndex)->GetStaticField(0x2AE80, 2);
		}
		::UnityEngine::UIElements::VisualElement* m_ContentContainer; // 0x3C8
		::UnityEngine::UIElements::VisualElement* m_Content; // 0x3D0
		::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnSortIndicator* m_SortIndicatorContainer; // 0x3D8
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_ScheduledHeaderTemplateUpdate; // 0x3E0
		::UnityEngine::UIElements::Clickable* _clickable_k__BackingField; // 0x3E8
		::UnityEngine::UIElements::Internal::ColumnMover* _mover_k__BackingField; // 0x3F0
		::UnityEngine::UIElements::Column* _column_k__BackingField; // 0x3F8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN__CTOR_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void InitManipulators()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_INITMANIPULATORS_OFFSET))(this);
		}

		::System::Void set_column(::UnityEngine::UIElements::Column* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_COLUMN_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Column* get_column()
		{
			return ((::UnityEngine::UIElements::Column*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_COLUMN_OFFSET))(this);
		}

		::System::Void _InitManipulators_b__46_0(::UnityEngine::UIElements::Internal::ColumnMover* F337CC9A27B57563)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Internal::ColumnMover*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN__INITMANIPULATORS_B__46_0_OFFSET))(this, F337CC9A27B57563);
		}

		::System::Void __ctor_b__45_1(::UnityEngine::UIElements::Column* A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN___CTOR_B__45_1_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Void UnbindHeaderContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_UNBINDHEADERCONTENT_OFFSET))(this);
		}

		::System::Void set_clickable(::UnityEngine::UIElements::Clickable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Clickable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_CLICKABLE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Clickable* get_clickable()
		{
			return ((::UnityEngine::UIElements::Clickable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_CLICKABLE_OFFSET))(this);
		}

		::System::Void UpdateHeaderTemplate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_UPDATEHEADERTEMPLATE_OFFSET))(this);
		}

		::System::Boolean get_isContentBound()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_ISCONTENTBOUND_OFFSET))(this);
		}

		::System::Void BindHeaderContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_BINDHEADERCONTENT_OFFSET))(this);
		}

		::System::Void DefaultBindHeaderContent(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_DEFAULTBINDHEADERCONTENT_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void set_content(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __ctor_b__45_0(::UnityEngine::UIElements::Column* A9CF98C4ADA39894, ::UnityEngine::UIElements::ColumnDataType F2E60D63268E65F0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN___CTOR_B__45_0_OFFSET))(this, A9CF98C4ADA39894, F2E60D63268E65F0);
		}

		::System::Void set_sortOrderLabel(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_SORTORDERLABEL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::VisualElement* CreateDefaultHeaderContent()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_CREATEDEFAULTHEADERCONTENT_OFFSET))(this);
		}

		::UnityEngine::UIElements::Internal::ColumnMover* get_mover()
		{
			return ((::UnityEngine::UIElements::Internal::ColumnMover*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_MOVER_OFFSET))(this);
		}

		::System::Void UpdateDataFromColumn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_UPDATEDATAFROMCOLUMN_OFFSET))(this);
		}

		::System::Void set_isContentBound(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_ISCONTENTBOUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateGeometryFromColumn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_UPDATEGEOMETRYFROMCOLUMN_OFFSET))(this);
		}

		::System::Void set_mover(::UnityEngine::UIElements::Internal::ColumnMover* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Internal::ColumnMover*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_SET_MOVER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::VisualElement* get_content()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_GET_CONTENT_OFFSET))(this);
		}

		::System::Void DestroyHeaderContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMN_DESTROYHEADERCONTENT_OFFSET))(this);
		}
	};
}
