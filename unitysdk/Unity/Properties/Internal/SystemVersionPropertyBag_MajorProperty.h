#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_MAJORPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DCCE0)
#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_MAJORPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC960)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int SystemVersionPropertyBag_MajorProperty_TypeDefinitionIndex = 60669;

	class SystemVersionPropertyBag_MajorProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_MAJORPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_MAJORPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
