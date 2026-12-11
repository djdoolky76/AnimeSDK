#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_TEXTFIELD_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x152065D0)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_UXMLTRAITS__CCTOR_OFFSET UNITYSDK_OFFSET(0x15206850)
#define UNITYENGINE_UIELEMENTS_TEXTFIELD_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152067B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextField_UxmlTraits_TypeDefinitionIndex = 48794;

	class TextField_UxmlTraits
	{
	public:
		static ::UnityEngine::UIElements::UxmlStringAttributeDescription** StaticGet_k_Value()
		{
			return (::UnityEngine::UIElements::UxmlStringAttributeDescription**)Il2CppClass::FromTypeDefinitionIndex(TextField_UxmlTraits_TypeDefinitionIndex)->GetStaticField(0x2B218, 2);
		}
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Multiline; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_UXMLTRAITS__CCTOR_OFFSET))();
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTFIELD_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
