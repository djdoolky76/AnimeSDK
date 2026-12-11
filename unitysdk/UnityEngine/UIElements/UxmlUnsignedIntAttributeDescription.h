#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION_CONVERTVALUETOUINT_OFFSET UNITYSDK_OFFSET(0x15267D50)
#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x15267BD0)
#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x15267DC0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlUnsignedIntAttributeDescription_TypeDefinitionIndex = 49094;

	class UxmlUnsignedIntAttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}

		static ::System::UInt32 ConvertValueToUInt(::System::String* EA22924C70403BEB, ::System::UInt32 B4A7C8BA7EECA1DB)
		{
			return ((::System::UInt32(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDINTATTRIBUTEDESCRIPTION_CONVERTVALUETOUINT_OFFSET))(EA22924C70403BEB, B4A7C8BA7EECA1DB);
		}
	};
}
