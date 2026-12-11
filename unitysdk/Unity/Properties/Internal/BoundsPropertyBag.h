#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB6B0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int BoundsPropertyBag_TypeDefinitionIndex = 60617;

	class BoundsPropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSPROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
