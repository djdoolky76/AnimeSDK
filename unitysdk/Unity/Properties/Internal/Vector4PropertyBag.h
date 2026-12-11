#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC440)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector4PropertyBag_TypeDefinitionIndex = 60681;

	class Vector4PropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR4PROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
