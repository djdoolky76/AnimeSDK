#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITYENGINE_RENDERING_ADDITIONALPROPERTYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB9560)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AdditionalPropertyAttribute_TypeDefinitionIndex = 54349;

	class AdditionalPropertyAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ADDITIONALPROPERTYATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
