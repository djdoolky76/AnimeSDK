#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NAVMESHSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xC81FEC0)

inline static constexpr unsigned int NavMeshSource_TypeDefinitionIndex = 14437;

class NavMeshSource : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHSOURCE__CTOR_OFFSET))(this);
	}
};
