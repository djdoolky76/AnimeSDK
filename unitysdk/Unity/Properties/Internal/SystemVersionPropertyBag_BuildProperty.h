#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_BUILDPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DCD40)
#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_BUILDPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DCB20)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int SystemVersionPropertyBag_BuildProperty_TypeDefinitionIndex = 60671;

	class SystemVersionPropertyBag_BuildProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_BUILDPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_BUILDPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
