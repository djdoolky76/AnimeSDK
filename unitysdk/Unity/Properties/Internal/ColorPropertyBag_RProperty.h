#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_RPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC920)
#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_RPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC8E0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ColorPropertyBag_RProperty_TypeDefinitionIndex = 60659;

	class ColorPropertyBag_RProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_RPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_RPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
