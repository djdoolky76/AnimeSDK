#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/New_SimulationGridSkinJson.h"

#define NEW_SIMULATIONGRIDSKINDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xB951000)
#define NEW_SIMULATIONGRIDSKINDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xB950F60)
#define NEW_SIMULATIONGRIDSKINDATA_SETPOINTINDEX_OFFSET UNITYSDK_OFFSET(0xB9510A0)

inline static constexpr unsigned int New_SimulationGridSkinData_TypeDefinitionIndex = 9522;

struct alignas(4) New_SimulationGridSkinData
{
	::System::Int32 pointIndex; // 0x10

	/*
	static ::New_SimulationGridSkinData Convert(::New_SimulationGridSkinJson A218E90267692F4A)
	{
		return ((::New_SimulationGridSkinData(*)(::New_SimulationGridSkinJson))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINDATA_CONVERT_OFFSET))(A218E90267692F4A);
	}
	*/

	/*
	static ::New_SimulationGridSkinJson Convert_1(::New_SimulationGridSkinData A74A1DB930F75A9B)
	{
		return ((::New_SimulationGridSkinJson(*)(::New_SimulationGridSkinData))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINDATA_CONVERT_1_OFFSET))(A74A1DB930F75A9B);
	}
	*/

	/*
	::New_SimulationGridSkinData SetPointIndex(::System::Int32 F3F518CB37EE9D76)
	{
		return ((::New_SimulationGridSkinData(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINDATA_SETPOINTINDEX_OFFSET))(this, F3F518CB37EE9D76);
	}
	*/
};
