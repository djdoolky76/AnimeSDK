#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_VECTOR2INTPROPERTYBAG_XPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC170)
#define UNITY_PROPERTIES_INTERNAL_VECTOR2INTPROPERTYBAG_XPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC150)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector2IntPropertyBag_XProperty_TypeDefinitionIndex = 60641;

	class Vector2IntPropertyBag_XProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR2INTPROPERTYBAG_XPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR2INTPROPERTYBAG_XPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
