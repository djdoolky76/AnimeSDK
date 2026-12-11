#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define SIMULATIONGIANTCALINSPAWNPOINTGENERATOR_GENERATESPAWNPOINTS_OFFSET UNITYSDK_OFFSET(0xB142210)
#define SIMULATIONGIANTCALINSPAWNPOINTGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB1421F0)

inline static constexpr unsigned int SimulationGiantCalinSpawnPointGenerator_TypeDefinitionIndex = 6461;

class SimulationGiantCalinSpawnPointGenerator : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 offset; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* targetPrefab; // 0x30
	::UnityEngine::Transform* root; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINSPAWNPOINTGENERATOR__CTOR_OFFSET))(this);
	}

	::System::Void GenerateSpawnPoints()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINSPAWNPOINTGENERATOR_GENERATESPAWNPOINTS_OFFSET))(this);
	}
};
