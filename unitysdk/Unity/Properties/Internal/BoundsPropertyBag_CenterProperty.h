#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG_CENTERPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB750)
#define UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG_CENTERPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB730)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int BoundsPropertyBag_CenterProperty_TypeDefinitionIndex = 60615;

	class BoundsPropertyBag_CenterProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG_CENTERPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG_CENTERPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
