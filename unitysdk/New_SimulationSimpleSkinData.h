#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/New_SimulationSimpleSkinJson.h"

#define NEW_SIMULATIONSIMPLESKINDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xA748490)
#define NEW_SIMULATIONSIMPLESKINDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xA7483B0)

inline static constexpr unsigned int New_SimulationSimpleSkinData_TypeDefinitionIndex = 2853;

struct alignas(4) New_SimulationSimpleSkinData
{
	::System::Int32 pointIndex0; // 0x10
	::System::Int32 pointIndex1; // 0x14
	::UnityEngine::Vector3 relativeVector0; // 0x18
	::UnityEngine::Vector3 relativeVector1; // 0x24
	::System::Single lerp; // 0x30
	::System::Single weight; // 0x34

	/*
	static ::New_SimulationSimpleSkinData Convert(::New_SimulationSimpleSkinJson A218E90267692F4A)
	{
		return ((::New_SimulationSimpleSkinData(*)(::New_SimulationSimpleSkinJson))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINDATA_CONVERT_OFFSET))(A218E90267692F4A);
	}
	*/

	/*
	static ::New_SimulationSimpleSkinJson Convert_1(::New_SimulationSimpleSkinData A74A1DB930F75A9B)
	{
		return ((::New_SimulationSimpleSkinJson(*)(::New_SimulationSimpleSkinData))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINDATA_CONVERT_1_OFFSET))(A74A1DB930F75A9B);
	}
	*/
};
