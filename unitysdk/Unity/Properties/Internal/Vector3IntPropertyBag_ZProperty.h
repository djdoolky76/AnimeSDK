#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_ZPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DB6A0)
#define UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_ZPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB670)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector3IntPropertyBag_ZProperty_TypeDefinitionIndex = 60612;

	class Vector3IntPropertyBag_ZProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_ZPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG_ZPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
