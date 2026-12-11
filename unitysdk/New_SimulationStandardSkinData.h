#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/New_SimulationStandardSkinJson.h"

#define NEW_SIMULATIONSTANDARDSKINDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xC111740)
#define NEW_SIMULATIONSTANDARDSKINDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xC111660)

inline static constexpr unsigned int New_SimulationStandardSkinData_TypeDefinitionIndex = 11591;

struct alignas(4) New_SimulationStandardSkinData
{
	::System::Int32 pointIndex0; // 0x10
	::System::Int32 pointIndex1; // 0x14
	::System::Int32 pointIndex2; // 0x18
	::System::Int32 pointIndex3; // 0x1C
	::System::Single weight0; // 0x20
	::System::Single weight1; // 0x24
	::System::Single weight2; // 0x28
	::System::Single weight3; // 0x2C
	::UnityEngine::Vector3 localPos0; // 0x30
	::UnityEngine::Vector3 localPos1; // 0x3C
	::UnityEngine::Vector3 localPos2; // 0x48
	::UnityEngine::Vector3 localPos3; // 0x54

	/*
	static ::New_SimulationStandardSkinData Convert(::New_SimulationStandardSkinJson A218E90267692F4A)
	{
		return ((::New_SimulationStandardSkinData(*)(::New_SimulationStandardSkinJson))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTANDARDSKINDATA_CONVERT_OFFSET))(A218E90267692F4A);
	}
	*/

	/*
	static ::New_SimulationStandardSkinJson Convert_1(::New_SimulationStandardSkinData B7D43E213F59398B)
	{
		return ((::New_SimulationStandardSkinJson(*)(::New_SimulationStandardSkinData))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTANDARDSKINDATA_CONVERT_1_OFFSET))(B7D43E213F59398B);
	}
	*/
};
