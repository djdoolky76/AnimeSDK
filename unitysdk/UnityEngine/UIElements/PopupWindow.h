#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_POPUPWINDOW_GET_CONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x153321E0)
#define UNITYENGINE_UIELEMENTS_POPUPWINDOW__CCTOR_OFFSET UNITYSDK_OFFSET(0x15332380)
#define UNITYENGINE_UIELEMENTS_POPUPWINDOW__CTOR_OFFSET UNITYSDK_OFFSET(0x153321F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PopupWindow_TypeDefinitionIndex = 49523;

	class PopupWindow : public ::UnityEngine::UIElements::TextElement
	{
	public:
		static ::System::String** StaticGet_contentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PopupWindow_TypeDefinitionIndex)->GetStaticField(0x2BBD0, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PopupWindow_TypeDefinitionIndex)->GetStaticField(0x2BBD8, 2);
		}
		::UnityEngine::UIElements::VisualElement* m_ContentContainer; // 0x4A0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POPUPWINDOW__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POPUPWINDOW__CCTOR_OFFSET))();
		}

		::UnityEngine::UIElements::VisualElement* get_contentContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POPUPWINDOW_GET_CONTENTCONTAINER_OFFSET))(this);
		}
	};
}
