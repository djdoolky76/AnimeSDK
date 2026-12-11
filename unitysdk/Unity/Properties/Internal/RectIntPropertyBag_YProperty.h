#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_YPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150D89F0)
#define UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_YPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150D89B0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectIntPropertyBag_YProperty_TypeDefinitionIndex = 60586;

	class RectIntPropertyBag_YProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_YPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_YPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
