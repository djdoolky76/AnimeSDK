#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x15236E10)
#define UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION_TRYGETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x15236C10)
#define UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x15236DB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlStringAttributeDescription_TypeDefinitionIndex = 48901;

	class UxmlStringAttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION_TRYGETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5, E195662459BB85EA);
		}

		::System::String* GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLSTRINGATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
