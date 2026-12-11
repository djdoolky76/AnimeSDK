#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_VECTOR2INTPROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC0D0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector2IntPropertyBag_TypeDefinitionIndex = 60643;

	class Vector2IntPropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR2INTPROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
