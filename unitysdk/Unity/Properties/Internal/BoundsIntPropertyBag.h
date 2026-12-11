#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC010)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int BoundsIntPropertyBag_TypeDefinitionIndex = 60639;

	class BoundsIntPropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_BOUNDSINTPROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
