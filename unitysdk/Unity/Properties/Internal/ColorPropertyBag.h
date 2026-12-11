#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC300)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ColorPropertyBag_TypeDefinitionIndex = 60663;

	class ColorPropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_COLORPROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
