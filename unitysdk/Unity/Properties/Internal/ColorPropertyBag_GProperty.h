#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_GPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC930)
#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_GPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC8F0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ColorPropertyBag_GProperty_TypeDefinitionIndex = 60660;

	class ColorPropertyBag_GProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_GPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_GPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
