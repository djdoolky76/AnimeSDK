#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG_WPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DCE10)
#define UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG_WPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DCDD0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector4PropertyBag_WProperty_TypeDefinitionIndex = 60680;

	class Vector4PropertyBag_WProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG_WPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG_WPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
