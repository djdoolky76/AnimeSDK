#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/New_SimulationPointJson.h"

#define NEW_SIMULATIONPOINTDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xD463AF0)
#define NEW_SIMULATIONPOINTDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xD4639C0)

inline static constexpr unsigned int New_SimulationPointData_TypeDefinitionIndex = 18552;

struct alignas(4) New_SimulationPointData
{
	::System::Int32 disabled; // 0x10
	::System::Int32 anchored; // 0x14
	::System::Single mass; // 0x18
	::System::Single weight; // 0x1C
	::UnityEngine::Vector3 groupPosition; // 0x20
	::UnityEngine::Vector3 originPosition; // 0x2C
	::UnityEngine::Vector3 strandPosition; // 0x38
	::UnityEngine::Vector3 previousPosition; // 0x44
	::UnityEngine::Vector3 currentPosition; // 0x50
	::UnityEngine::Vector3 outputPosition; // 0x5C
	::System::Int32 pointIndex; // 0x68
	::System::Int32 localPointIndex; // 0x6C
	::System::Int32 pivotPointIndex; // 0x70
	::System::Int32 localPivotPointIndex; // 0x74
	::System::Int32 stringAccumulateLength; // 0x78
	::System::Int32 tripointAccumulateLength; // 0x7C
	::System::Int32 strandIndex; // 0x80
	::System::Int32 commonSettingDataIndex; // 0x84
	::System::Single timeSinceStartup; // 0x88

	/*
	static ::New_SimulationPointData Convert(::New_SimulationPointJson A218E90267692F4A)
	{
		return ((::New_SimulationPointData(*)(::New_SimulationPointJson))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPOINTDATA_CONVERT_OFFSET))(A218E90267692F4A);
	}
	*/

	/*
	static ::New_SimulationPointJson Convert_1(::New_SimulationPointData F9EF1CDB5AE4F0DF)
	{
		return ((::New_SimulationPointJson(*)(::New_SimulationPointData))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPOINTDATA_CONVERT_1_OFFSET))(F9EF1CDB5AE4F0DF);
	}
	*/
};
