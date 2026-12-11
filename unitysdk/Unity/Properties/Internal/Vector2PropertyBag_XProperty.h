#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_VECTOR2PROPERTYBAG_XPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC2D0)
#define UNITY_PROPERTIES_INTERNAL_VECTOR2PROPERTYBAG_XPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC2B0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector2PropertyBag_XProperty_TypeDefinitionIndex = 60649;

	class Vector2PropertyBag_XProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR2PROPERTYBAG_XPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR2PROPERTYBAG_XPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
