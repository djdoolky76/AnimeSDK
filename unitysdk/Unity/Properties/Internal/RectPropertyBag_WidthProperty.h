#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_WIDTHPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB8A0)
#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_WIDTHPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB860)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectPropertyBag_WidthProperty_TypeDefinitionIndex = 60620;

	class RectPropertyBag_WidthProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_WIDTHPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_WIDTHPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
