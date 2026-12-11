#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB5C0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int Vector3IntPropertyBag_TypeDefinitionIndex = 60613;

	class Vector3IntPropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_VECTOR3INTPROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
