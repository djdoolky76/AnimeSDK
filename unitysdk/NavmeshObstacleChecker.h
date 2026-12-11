#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NAVMESHOBSTACLECHECKER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBD28390)
#define NAVMESHOBSTACLECHECKER__CTOR_OFFSET UNITYSDK_OFFSET(0xBD28570)

inline static constexpr unsigned int NavmeshObstacleChecker_TypeDefinitionIndex = 10568;

class NavmeshObstacleChecker : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHOBSTACLECHECKER__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHOBSTACLECHECKER_ONDISABLE_OFFSET))(this);
	}
};
