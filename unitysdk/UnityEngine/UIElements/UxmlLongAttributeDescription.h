#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLLONGATTRIBUTEDESCRIPTION_CONVERTVALUETOLONG_OFFSET UNITYSDK_OFFSET(0x151F3FD0)
#define UNITYENGINE_UIELEMENTS_UXMLLONGATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x151F40A0)
#define UNITYENGINE_UIELEMENTS_UXMLLONGATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x151F4040)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlLongAttributeDescription_TypeDefinitionIndex = 48699;

	class UxmlLongAttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLLONGATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		static ::System::Int64 ConvertValueToLong(::System::String* EA22924C70403BEB, ::System::Int64 B4A7C8BA7EECA1DB)
		{
			return ((::System::Int64(*)(::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLLONGATTRIBUTEDESCRIPTION_CONVERTVALUETOLONG_OFFSET))(EA22924C70403BEB, B4A7C8BA7EECA1DB);
		}

		::System::Int64 GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Int64(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLLONGATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
