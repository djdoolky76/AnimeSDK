#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_APROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC950)
#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_APROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC910)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ColorPropertyBag_AProperty_TypeDefinitionIndex = 60662;

	class ColorPropertyBag_AProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_APROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG_APROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
