#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEPREVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x152F8350)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEPREVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x152F8220)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnHeaderColumnResizePreview_TypeDefinitionIndex = 49393;

	class MultiColumnHeaderColumnResizePreview : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnResizePreview_TypeDefinitionIndex)->GetStaticField(0x2B880, 2);
		}
		static ::System::String** StaticGet_visualUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MultiColumnHeaderColumnResizePreview_TypeDefinitionIndex)->GetStaticField(0x2B888, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEPREVIEW__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNHEADERCOLUMNRESIZEPREVIEW__CCTOR_OFFSET))();
		}
	};
}
