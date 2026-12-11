#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/SimulationStringJson.h"

#define SIMULATIONSTRINGDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xBE6FF60)
#define SIMULATIONSTRINGDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xBE6FE90)

inline static constexpr unsigned int SimulationStringData_TypeDefinitionIndex = 10947;

struct alignas(4) SimulationStringData
{
	::System::Single length; // 0x10
	::UnityEngine::Vector3 angularDir0; // 0x14
	::UnityEngine::Vector3 angularDir1; // 0x20
	::System::Int32 stringIndex; // 0x2C
	::System::Int32 pointIndex0; // 0x30
	::System::Int32 pointIndex1; // 0x34
	::System::Int32 accumulateIndex0; // 0x38
	::System::Int32 accumulateIndex1; // 0x3C

	/*
	static ::SimulationStringJson Convert(::SimulationStringData B672955B96487E21)
	{
		return ((::SimulationStringJson(*)(::SimulationStringData))((::PBYTE)hIl2Cpp + SIMULATIONSTRINGDATA_CONVERT_OFFSET))(B672955B96487E21);
	}
	*/

	/*
	static ::SimulationStringData Convert_1(::SimulationStringJson A218E90267692F4A)
	{
		return ((::SimulationStringData(*)(::SimulationStringJson))((::PBYTE)hIl2Cpp + SIMULATIONSTRINGDATA_CONVERT_1_OFFSET))(A218E90267692F4A);
	}
	*/
};
