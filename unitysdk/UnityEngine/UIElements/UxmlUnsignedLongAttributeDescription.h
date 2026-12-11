#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION_CONVERTVALUETOULONG_OFFSET UNITYSDK_OFFSET(0x152FAFB0)
#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x152FB020)
#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x152FAF50)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlUnsignedLongAttributeDescription_TypeDefinitionIndex = 49405;

	class UxmlUnsignedLongAttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		static ::System::UInt64 ConvertValueToUlong(::System::String* EA22924C70403BEB, ::System::UInt64 B4A7C8BA7EECA1DB)
		{
			return ((::System::UInt64(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION_CONVERTVALUETOULONG_OFFSET))(EA22924C70403BEB, B4A7C8BA7EECA1DB);
		}

		::System::UInt64 GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::UInt64(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
