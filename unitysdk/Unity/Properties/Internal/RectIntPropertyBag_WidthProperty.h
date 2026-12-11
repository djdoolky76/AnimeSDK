#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_WIDTHPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150D8A00)
#define UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_WIDTHPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150D89C0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectIntPropertyBag_WidthProperty_TypeDefinitionIndex = 60587;

	class RectIntPropertyBag_WidthProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_WIDTHPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG_WIDTHPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
