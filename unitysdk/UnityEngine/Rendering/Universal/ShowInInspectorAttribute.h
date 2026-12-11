#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SHOWININSPECTORATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F11700)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShowInInspectorAttribute_TypeDefinitionIndex = 48450;

	class ShowInInspectorAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHOWININSPECTORATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
