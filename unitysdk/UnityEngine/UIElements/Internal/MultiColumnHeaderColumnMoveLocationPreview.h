#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNMOVELOCATIONPREVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x152A83E0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNMOVELOCATIONPREVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x152A82B0)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnHeaderColumnMoveLocationPreview_TypeDefinitionIndex = 49216;

	class MultiColumnHeaderColumnMoveLocationPreview : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnMoveLocationPreview_TypeDefinitionIndex)->GetStaticField(0x2B5E8, 2);
		}
		static ::System::String** StaticGet_visualUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnMoveLocationPreview_TypeDefinitionIndex)->GetStaticField(0x2B5F0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNMOVELOCATIONPREVIEW__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNMOVELOCATIONPREVIEW__CCTOR_OFFSET))();
		}
	};
}
