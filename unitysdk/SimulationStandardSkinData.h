#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/SimulationStandardSkinJson.h"

#define SIMULATIONSTANDARDSKINDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xA0F74E0)
#define SIMULATIONSTANDARDSKINDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xA0F7400)

inline static constexpr unsigned int SimulationStandardSkinData_TypeDefinitionIndex = 23838;

struct alignas(4) SimulationStandardSkinData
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
	static ::SimulationStandardSkinJson Convert(::SimulationStandardSkinData B7D43E213F59398B)
	{
		return ((::SimulationStandardSkinJson(*)(::SimulationStandardSkinData))((::PBYTE)hIl2Cpp + SIMULATIONSTANDARDSKINDATA_CONVERT_OFFSET))(B7D43E213F59398B);
	}
	*/

	/*
	static ::SimulationStandardSkinData Convert_1(::SimulationStandardSkinJson A218E90267692F4A)
	{
		return ((::SimulationStandardSkinData(*)(::SimulationStandardSkinJson))((::PBYTE)hIl2Cpp + SIMULATIONSTANDARDSKINDATA_CONVERT_1_OFFSET))(A218E90267692F4A);
	}
	*/
};
