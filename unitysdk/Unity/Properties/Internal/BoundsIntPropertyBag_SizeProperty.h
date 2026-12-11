#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG_SIZEPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC0C0)
#define UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG_SIZEPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC0A0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int BoundsIntPropertyBag_SizeProperty_TypeDefinitionIndex = 60638;

	class BoundsIntPropertyBag_SizeProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG_SIZEPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG_SIZEPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
