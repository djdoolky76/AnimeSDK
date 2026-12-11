#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IBinding; }

#define UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_GET_BINDING_OFFSET UNITYSDK_OFFSET(0x151FE1B0)
#define UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_SET_BINDINGPATH_OFFSET UNITYSDK_OFFSET(0x151FE1C0)
#define UNITYENGINE_UIELEMENTS_BINDABLEELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x151FE1D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BindableElement_TypeDefinitionIndex = 48763;

	class BindableElement : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		::UnityEngine::UIElements::IBinding* _binding_k__BackingField; // 0x3C8
		::System::String* _bindingPath_k__BackingField; // 0x3D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BINDABLEELEMENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::IBinding* get_binding()
		{
			return ((::UnityEngine::UIElements::IBinding*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_GET_BINDING_OFFSET))(this);
		}

		::System::Void set_bindingPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_SET_BINDINGPATH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
