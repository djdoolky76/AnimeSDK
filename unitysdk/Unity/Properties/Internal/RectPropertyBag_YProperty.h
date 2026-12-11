#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_YPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB890)
#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_YPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB850)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectPropertyBag_YProperty_TypeDefinitionIndex = 60619;

	class RectPropertyBag_YProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_YPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_YPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
