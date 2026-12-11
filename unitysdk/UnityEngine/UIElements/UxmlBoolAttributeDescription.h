#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION_CONVERTVALUETOBOOL_OFFSET UNITYSDK_OFFSET(0x15226C00)
#define UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x15226A80)
#define UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x152261C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlBoolAttributeDescription_TypeDefinitionIndex = 48861;

	class UxmlBoolAttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		::System::Boolean GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}

		static ::System::Boolean ConvertValueToBool(::System::String* EA22924C70403BEB, ::System::Boolean B4A7C8BA7EECA1DB)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLBOOLATTRIBUTEDESCRIPTION_CONVERTVALUETOBOOL_OFFSET))(EA22924C70403BEB, B4A7C8BA7EECA1DB);
		}
	};
}
