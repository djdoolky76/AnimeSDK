#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SPHERELANDSATELLITESIMULATIONTOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8928C50)
#define SPHERELANDSATELLITESIMULATIONTOOL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8928E00)
#define SPHERELANDSATELLITESIMULATIONTOOL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8928AB0)
#define SPHERELANDSATELLITESIMULATIONTOOL_REVERT_OFFSET UNITYSDK_OFFSET(0x8928CF0)
#define SPHERELANDSATELLITESIMULATIONTOOL_START_OFFSET UNITYSDK_OFFSET(0x8928970)
#define SPHERELANDSATELLITESIMULATIONTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0x8928EA0)
#define SPHERELANDSATELLITESIMULATIONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8928BF0)

inline static constexpr unsigned int SphereLandSatelliteSimulationTool_TypeDefinitionIndex = 19755;

class SphereLandSatelliteSimulationTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 PID_SphereLandRadius; // 0x20
	::System::Int32 PID_SphereLandCenter; // 0x24
	::System::Int32 PID_SphereLandOn; // 0x28
	::UnityEngine::Vector3 orignalWordPosition; // 0x2C
	::UnityEngine::Quaternion orignalWorldRotation; // 0x38
	::System::Boolean simulating; // 0x48
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 simulationWorldCenter; // 0x4C
	::System::Single manualFactor; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDSATELLITESIMULATIONTOOL__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDSATELLITESIMULATIONTOOL_START_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDSATELLITESIMULATIONTOOL_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDSATELLITESIMULATIONTOOL_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDSATELLITESIMULATIONTOOL_ONDISABLE_OFFSET))(this);
	}

	::System::Void Revert()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDSATELLITESIMULATIONTOOL_REVERT_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDSATELLITESIMULATIONTOOL_UPDATE_OFFSET))(this);
	}
};
