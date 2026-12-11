#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_XPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB680)
#define UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_XPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB650)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector3IntPropertyBag_XProperty_TypeDefinitionIndex = 60610;

	class Vector3IntPropertyBag_XProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_XPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_XPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
