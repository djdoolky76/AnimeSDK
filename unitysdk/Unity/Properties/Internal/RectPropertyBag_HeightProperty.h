#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_HEIGHTPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB8B0)
#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_HEIGHTPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB870)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectPropertyBag_HeightProperty_TypeDefinitionIndex = 60621;

	class RectPropertyBag_HeightProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_HEIGHTPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG_HEIGHTPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
