#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHOWIFATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB08D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShowIfAttribute_TypeDefinitionIndex = 47629;

	class ShowIfAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::String* FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHOWIFATTRIBUTE__CTOR_OFFSET))(this, FB8DE5CB89BC8E69);
		}
	};
}
