#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_BPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC940)
#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_BPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC900)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ColorPropertyBag_BProperty_TypeDefinitionIndex = 60661;

	class ColorPropertyBag_BProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_BPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_BPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
