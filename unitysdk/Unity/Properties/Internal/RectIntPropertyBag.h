#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150D88F0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectIntPropertyBag_TypeDefinitionIndex = 60589;

	class RectIntPropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTINTPROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
