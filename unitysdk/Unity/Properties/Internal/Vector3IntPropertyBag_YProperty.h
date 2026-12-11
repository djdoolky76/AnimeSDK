#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_YPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB690)
#define UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_YPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB660)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector3IntPropertyBag_YProperty_TypeDefinitionIndex = 60611;

	class Vector3IntPropertyBag_YProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_YPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_YPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
