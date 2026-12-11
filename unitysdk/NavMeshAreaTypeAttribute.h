#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define NAVMESHAREATYPEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE165C0)

inline static constexpr unsigned int NavMeshAreaTypeAttribute_TypeDefinitionIndex = 16398;

class NavMeshAreaTypeAttribute : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHAREATYPEATTRIBUTE__CTOR_OFFSET))(this);
	}
};
