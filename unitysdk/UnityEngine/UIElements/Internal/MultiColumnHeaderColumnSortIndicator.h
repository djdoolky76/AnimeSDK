#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class Label; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNSORTINDICATOR_SET_SORTORDERLABEL_OFFSET UNITYSDK_OFFSET(0x1533A660)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNSORTINDICATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1533A8C0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNSORTINDICATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1533A690)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnHeaderColumnSortIndicator_TypeDefinitionIndex = 49544;

	class MultiColumnHeaderColumnSortIndicator : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnSortIndicator_TypeDefinitionIndex)->GetStaticField(0x2BB98, 2);
		}
		static ::System::String** StaticGet_indexLabelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnSortIndicator_TypeDefinitionIndex)->GetStaticField(0x2BBA0, 2);
		}
		static ::System::String** StaticGet_arrowUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnSortIndicator_TypeDefinitionIndex)->GetStaticField(0x2BBA8, 2);
		}
		::UnityEngine::UIElements::Label* m_IndexLabel; // 0x3C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNSORTINDICATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNSORTINDICATOR__CCTOR_OFFSET))();
		}

		::System::Void set_sortOrderLabel(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNSORTINDICATOR_SET_SORTORDERLABEL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
