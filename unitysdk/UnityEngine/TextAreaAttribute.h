#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_TEXTAREAATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150A4130)
#define UNITYENGINE_TEXTAREAATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150A4120)

namespace UnityEngine
{
	inline static constexpr unsigned int TextAreaAttribute_TypeDefinitionIndex = 52938;

	class TextAreaAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Int32 minLines; // 0x10
		::System::Int32 maxLines; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTAREAATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 B2F5E71FF15F6678, ::System::Int32 BA9AF8FD8050AB72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTAREAATTRIBUTE__CTOR_1_OFFSET))(this, B2F5E71FF15F6678, BA9AF8FD8050AB72);
		}
	};
}
