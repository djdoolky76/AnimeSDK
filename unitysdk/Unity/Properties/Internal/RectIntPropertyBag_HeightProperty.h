#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_HEIGHTPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150D8A10)
#define UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_HEIGHTPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150D89D0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectIntPropertyBag_HeightProperty_TypeDefinitionIndex = 60588;

	class RectIntPropertyBag_HeightProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_HEIGHTPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_HEIGHTPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
