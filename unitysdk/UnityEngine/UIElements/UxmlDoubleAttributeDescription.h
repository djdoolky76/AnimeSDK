#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION_CONVERTVALUETODOUBLE_OFFSET UNITYSDK_OFFSET(0x151C0B80)
#define UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x151C0A00)
#define UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x151C09A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlDoubleAttributeDescription_TypeDefinitionIndex = 48550;

	class UxmlDoubleAttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		::System::Double GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Double(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}

		static ::System::Double ConvertValueToDouble(::System::String* EA22924C70403BEB, ::System::Double B4A7C8BA7EECA1DB)
		{
			return ((::System::Double(*)(::System::String*, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLDOUBLEATTRIBUTEDESCRIPTION_CONVERTVALUETODOUBLE_OFFSET))(EA22924C70403BEB, B4A7C8BA7EECA1DB);
		}
	};
}
