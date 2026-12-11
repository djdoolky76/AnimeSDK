#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlFloatAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VECTOR4FIELD_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x1533BAC0)
#define UNITYENGINE_UIELEMENTS_VECTOR4FIELD_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x1533BCD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector4Field_UxmlTraits_TypeDefinitionIndex = 49549;

	class Vector4Field_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_XValue; // 0x80
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_YValue; // 0x88
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_ZValue; // 0x90
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_WValue; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR4FIELD_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR4FIELD_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
