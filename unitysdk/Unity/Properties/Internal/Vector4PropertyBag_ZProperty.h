#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG_ZPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DCE00)
#define UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG_ZPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DCDC0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector4PropertyBag_ZProperty_TypeDefinitionIndex = 60679;

	class Vector4PropertyBag_ZProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG_ZPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG_ZPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
