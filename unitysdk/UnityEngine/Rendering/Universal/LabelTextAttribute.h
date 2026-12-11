#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LABELTEXTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D68BA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LabelTextAttribute_TypeDefinitionIndex = 47469;

	class LabelTextAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LABELTEXTATTRIBUTE__CTOR_OFFSET))(this, A2844BA7B3ADC246);
		}
	};
}
