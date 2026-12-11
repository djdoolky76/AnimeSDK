#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG_POSITIONPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC0B0)
#define UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG_POSITIONPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC090)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int BoundsIntPropertyBag_PositionProperty_TypeDefinitionIndex = 60637;

	class BoundsIntPropertyBag_PositionProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG_POSITIONPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG_POSITIONPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
