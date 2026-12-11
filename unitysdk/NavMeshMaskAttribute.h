#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define NAVMESHMASKATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x8AEBA60)

inline static constexpr unsigned int NavMeshMaskAttribute_TypeDefinitionIndex = 20473;

class NavMeshMaskAttribute : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHMASKATTRIBUTE__CTOR_OFFSET))(this);
	}
};
