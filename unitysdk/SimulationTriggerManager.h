#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONTRIGGERMANAGER_YANMIETREEGETHIT_OFFSET UNITYSDK_OFFSET(0x878F320)
#define SIMULATIONTRIGGERMANAGER_YANMIETREEVANISHINTODUST_OFFSET UNITYSDK_OFFSET(0x878F260)
#define SIMULATIONTRIGGERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x878F300)

inline static constexpr unsigned int SimulationTriggerManager_TypeDefinitionIndex = 19236;

class SimulationTriggerManager : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONTRIGGERMANAGER__CTOR_OFFSET))(this);
	}

	static ::System::Void YanmieTreeVanishIntoDust(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONTRIGGERMANAGER_YANMIETREEVANISHINTODUST_OFFSET))(BE688BEEBC74A929);
	}

	static ::System::Void YanmieTreeGetHit(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONTRIGGERMANAGER_YANMIETREEGETHIT_OFFSET))(BE688BEEBC74A929);
	}
};
