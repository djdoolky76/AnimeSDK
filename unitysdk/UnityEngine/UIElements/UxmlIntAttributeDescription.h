#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION_CONVERTVALUETOINT_OFFSET UNITYSDK_OFFSET(0x152E7600)
#define UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x152E7480)
#define UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION_TRYGETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x152E7260)
#define UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x152E7420)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlIntAttributeDescription_TypeDefinitionIndex = 49339;

	class UxmlIntAttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5, ::System::Int32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION_TRYGETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5, E195662459BB85EA);
		}

		::System::Int32 GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}

		static ::System::Int32 ConvertValueToInt(::System::String* EA22924C70403BEB, ::System::Int32 B4A7C8BA7EECA1DB)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLINTATTRIBUTEDESCRIPTION_CONVERTVALUETOINT_OFFSET))(EA22924C70403BEB, B4A7C8BA7EECA1DB);
		}
	};
}
