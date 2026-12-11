#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_VECTOR3PROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC3B0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector3PropertyBag_TypeDefinitionIndex = 60687;

	class Vector3PropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3PROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
