#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0x152F81E0)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESFACTORY_GET_UXMLNAME_OFFSET UNITYSDK_OFFSET(0x152F81F0)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESFACTORY_GET_UXMLQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x152F8190)
#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x152F8120)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlAttributeOverridesFactory_TypeDefinitionIndex = 49392;

	class UxmlAttributeOverridesFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESFACTORY__CTOR_OFFSET))(this);
		}

		::System::String* get_uxmlQualifiedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESFACTORY_GET_UXMLQUALIFIEDNAME_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* Create(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESFACTORY_CREATE_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}

		::System::String* get_uxmlName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESFACTORY_GET_UXMLNAME_OFFSET))(this);
		}
	};
}
