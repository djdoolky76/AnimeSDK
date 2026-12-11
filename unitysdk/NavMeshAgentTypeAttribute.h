#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define NAVMESHAGENTTYPEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xC479DA0)

inline static constexpr unsigned int NavMeshAgentTypeAttribute_TypeDefinitionIndex = 12996;

class NavMeshAgentTypeAttribute : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHAGENTTYPEATTRIBUTE__CTOR_OFFSET))(this);
	}
};
