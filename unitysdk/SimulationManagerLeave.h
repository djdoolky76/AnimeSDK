#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationForceData.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationCore;
class SimulationPlant;
class SimulationSet;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Transform; }

#define SIMULATIONMANAGERLEAVE_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC223D90)
#define SIMULATIONMANAGERLEAVE_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC224210)
#define SIMULATIONMANAGERLEAVE_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xC223CD0)
#define SIMULATIONMANAGERLEAVE_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xC224170)
#define SIMULATIONMANAGERLEAVE_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC223F90)
#define SIMULATIONMANAGERLEAVE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xC2240D0)
#define SIMULATIONMANAGERLEAVE_ONTREEDROPDOWN_OFFSET UNITYSDK_OFFSET(0xC2242D0)
#define SIMULATIONMANAGERLEAVE__CTOR_OFFSET UNITYSDK_OFFSET(0xC223D70)

inline static constexpr unsigned int SimulationManagerLeave_TypeDefinitionIndex = 12013;

class SimulationManagerLeave : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single fakeWindScale; // 0x20
	::UnityEngine::Vector3 corePos; // 0x24
	::SimulationPlant* plant; // 0x30
	::UnityEngine::Transform* leaveFilterRoot; // 0x38
	::SimulationSet* simulationSet; // 0x40
	::System::Single rotateSpeed; // 0x48
	::System::Single rotateDuration_min; // 0x4C
	::System::Single rotateDuration_max; // 0x50
	::System::Boolean forceStrand; // 0x54
	::System::Boolean forceDecrease; // 0x55
	::System::Byte _padding0[0x2];
	::System::Single forceRadius; // 0x58
	::System::Single forceStrength; // 0x5C
	::UnityEngine::Vector3 forceAdjustVector; // 0x60
	::System::Single forceDuration; // 0x6C
	::System::Boolean update; // 0x70
	::System::Byte _padding1[0x3];
	::System::Single timer; // 0x74
	::SimulationForceData force; // 0x78
	::SimulationCore* core; // 0xC8
	::Il2CppArray<::UnityEngine::MeshFilter*>* leaveFilters; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVE__CTOR_OFFSET))(this);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVE_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVE_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVE_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVE_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVE_HANDLEENABLE_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVE_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void OnTreeDropDown(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Vector3 AF78CCBDE604A425)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERLEAVE_ONTREEDROPDOWN_OFFSET))(this, BE688BEEBC74A929, AF78CCBDE604A425);
	}
};
