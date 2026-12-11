#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/SimulationSimpleSkinJson.h"

#define SIMULATIONSIMPLESKINDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xC0A7860)
#define SIMULATIONSIMPLESKINDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xC0A7780)

inline static constexpr unsigned int SimulationSimpleSkinData_TypeDefinitionIndex = 11472;

struct alignas(4) SimulationSimpleSkinData
{
	::System::Int32 pointIndex; // 0x10
	::UnityEngine::Vector3 vertex; // 0x14
	::UnityEngine::Vector3 relativeVector; // 0x20

	/*
	static ::SimulationSimpleSkinData Convert(::SimulationSimpleSkinJson A218E90267692F4A)
	{
		return ((::SimulationSimpleSkinData(*)(::SimulationSimpleSkinJson))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLESKINDATA_CONVERT_OFFSET))(A218E90267692F4A);
	}
	*/

	/*
	static ::SimulationSimpleSkinJson Convert_1(::SimulationSimpleSkinData A74A1DB930F75A9B)
	{
		return ((::SimulationSimpleSkinJson(*)(::SimulationSimpleSkinData))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLESKINDATA_CONVERT_1_OFFSET))(A74A1DB930F75A9B);
	}
	*/
};
