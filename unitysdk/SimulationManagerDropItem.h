#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationDropItem;
namespace UnityEngine { class MeshFilter; }

#define SIMULATIONMANAGERDROPITEM_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC5AE1F0)
#define SIMULATIONMANAGERDROPITEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC5AE350)
#define SIMULATIONMANAGERDROPITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xC5AE2A0)
#define SIMULATIONMANAGERDROPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC5AE500)

inline static constexpr unsigned int SimulationManagerDropItem_TypeDefinitionIndex = 13314;

class SimulationManagerDropItem : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::MeshFilter* filter; // 0x20
	::System::Single testFloat; // 0x28
	::System::Single velocityDamping; // 0x2C
	::System::Single angularDamping; // 0x30
	::UnityEngine::Vector3 gravity; // 0x34
	::System::Single bounceTorqueScale; // 0x40
	::System::Single impulseScale; // 0x44
	::SimulationDropItem* dropItem; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERDROPITEM__CTOR_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERDROPITEM_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERDROPITEM_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERDROPITEM_ONENABLE_OFFSET))(this);
	}
};
