#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_VECTOR3PROPERTYBAG_XPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DCE50)
#define UNITY_PROPERTIES_INTERNAL_VECTOR3PROPERTYBAG_XPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DCE20)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector3PropertyBag_XProperty_TypeDefinitionIndex = 60684;

	class Vector3PropertyBag_XProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3PROPERTYBAG_XPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3PROPERTYBAG_XPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
