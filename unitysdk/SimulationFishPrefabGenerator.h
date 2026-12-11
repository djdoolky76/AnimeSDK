#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SimulationFishBoidsLinerGPU;
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define SIMULATIONFISHPREFABGENERATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA031300)
#define SIMULATIONFISHPREFABGENERATOR_SAVEASPREFAB_OFFSET UNITYSDK_OFFSET(0xA031260)
#define SIMULATIONFISHPREFABGENERATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xA0310F0)
#define SIMULATIONFISHPREFABGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA031080)

inline static constexpr unsigned int SimulationFishPrefabGenerator_TypeDefinitionIndex = 23745;

class SimulationFishPrefabGenerator : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* aquarium; // 0x20
	::System::String* prefabFolder; // 0x28
	::System::String* prefabName; // 0x30
	::System::Int32 fishNumber; // 0x38
	::System::Int32 fishGroupNumber; // 0x3C
	::SimulationFishBoidsLinerGPU* core; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHPREFABGENERATOR__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHPREFABGENERATOR_UPDATE_OFFSET))(this);
	}

	::System::Void SaveAsPrefab()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHPREFABGENERATOR_SAVEASPREFAB_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHPREFABGENERATOR_ONENABLE_OFFSET))(this);
	}
};
