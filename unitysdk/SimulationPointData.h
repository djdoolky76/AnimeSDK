#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/SimulationPointJson.h"

#define SIMULATIONPOINTDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xB3E7860)
#define SIMULATIONPOINTDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xB3E7730)

inline static constexpr unsigned int SimulationPointData_TypeDefinitionIndex = 7436;

struct alignas(4) SimulationPointData
{
	::System::Int32 anchored; // 0x10
	::System::Single mass; // 0x14
	::System::Single weight; // 0x18
	::UnityEngine::Vector3 groupPosition; // 0x1C
	::UnityEngine::Vector3 originPosition; // 0x28
	::UnityEngine::Vector3 strandPosition; // 0x34
	::UnityEngine::Vector3 previousPosition; // 0x40
	::UnityEngine::Vector3 currentPosition; // 0x4C
	::UnityEngine::Vector3 outputPosition; // 0x58
	::System::Int32 pointIndex; // 0x64
	::System::Int32 pivotPointIndex; // 0x68
	::System::Int32 stringAccumulateBufferCount; // 0x6C
	::System::Int32 tripointAccumulateBufferCount; // 0x70
	::System::Int32 strandIndex; // 0x74
	::System::Int32 hierarchy; // 0x78
	::UnityEngine::Vector3 random; // 0x7C

	/*
	static ::SimulationPointData Convert(::SimulationPointJson A218E90267692F4A)
	{
		return ((::SimulationPointData(*)(::SimulationPointJson))((::PBYTE)hIl2Cpp + SIMULATIONPOINTDATA_CONVERT_OFFSET))(A218E90267692F4A);
	}
	*/

	/*
	static ::SimulationPointJson Convert_1(::SimulationPointData F9EF1CDB5AE4F0DF)
	{
		return ((::SimulationPointJson(*)(::SimulationPointData))((::PBYTE)hIl2Cpp + SIMULATIONPOINTDATA_CONVERT_1_OFFSET))(F9EF1CDB5AE4F0DF);
	}
	*/
};
