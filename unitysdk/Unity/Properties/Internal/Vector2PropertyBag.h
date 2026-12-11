#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_VECTOR2PROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC230)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector2PropertyBag_TypeDefinitionIndex = 60651;

	class Vector2PropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR2PROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
