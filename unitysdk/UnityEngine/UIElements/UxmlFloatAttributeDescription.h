#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }

#define UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION_CONVERTVALUETOFLOAT_OFFSET UNITYSDK_OFFSET(0x152A8500)
#define UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET UNITYSDK_OFFSET(0x152A8580)
#define UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x15277C00)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlFloatAttributeDescription_TypeDefinitionIndex = 49220;

	class UxmlFloatAttributeDescription
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION__CTOR_OFFSET))(this);
		}

		static ::System::Single ConvertValueToFloat(::System::String* EA22924C70403BEB, ::System::Single B4A7C8BA7EECA1DB)
		{
			return ((::System::Single(*)(::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION_CONVERTVALUETOFLOAT_OFFSET))(EA22924C70403BEB, B4A7C8BA7EECA1DB);
		}

		::System::Single GetValueFromBag(::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLFLOATATTRIBUTEDESCRIPTION_GETVALUEFROMBAG_OFFSET))(this, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
