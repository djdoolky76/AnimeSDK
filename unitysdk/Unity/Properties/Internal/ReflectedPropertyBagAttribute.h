#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC2F0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ReflectedPropertyBagAttribute_TypeDefinitionIndex = 60656;

	class ReflectedPropertyBagAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
