#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_MINORPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DCD10)
#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_MINORPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DCA40)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int SystemVersionPropertyBag_MinorProperty_TypeDefinitionIndex = 60670;

	class SystemVersionPropertyBag_MinorProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_MINORPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_MINORPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
