#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_XPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB880)
#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_XPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB840)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectPropertyBag_XProperty_TypeDefinitionIndex = 60618;

	class RectPropertyBag_XProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_XPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_XPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
