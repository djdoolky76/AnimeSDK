#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define CUSTOMSIMULATIONSPACEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xA963350)

inline static constexpr unsigned int CustomSimulationSpaceAttribute_TypeDefinitionIndex = 3662;

class CustomSimulationSpaceAttribute : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMSIMULATIONSPACEATTRIBUTE__CTOR_OFFSET))(this);
	}
};
