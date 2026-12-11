#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class Enum; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlTypeAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_ENUMFIELD_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x152ECD90)
#define UNITYENGINE_UIELEMENTS_ENUMFIELD_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152ED020)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EnumField_UxmlTraits_TypeDefinitionIndex = 49347;

	class EnumField_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlTypeAttributeDescription_1<::System::Enum*>* m_Type; // 0x80
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Value; // 0x88
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_IncludeObsoleteValues; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ENUMFIELD_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
