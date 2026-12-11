#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG_EXTENTSPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB760)
#define UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG_EXTENTSPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB740)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int BoundsPropertyBag_ExtentsProperty_TypeDefinitionIndex = 60616;

	class BoundsPropertyBag_ExtentsProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG_EXTENTSPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG_EXTENTSPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
