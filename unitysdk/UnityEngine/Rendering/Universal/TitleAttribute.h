#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TITLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCD830)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TitleAttribute_TypeDefinitionIndex = 47715;

	class TitleAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::String* FC0035E93CA39D72)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TITLEATTRIBUTE__CTOR_OFFSET))(this, FC0035E93CA39D72);
		}
	};
}
