#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB790)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int RectPropertyBag_TypeDefinitionIndex = 60622;

	class RectPropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_RECTPROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
