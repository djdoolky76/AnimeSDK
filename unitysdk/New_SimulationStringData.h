#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/New_SimulationStringJson.h"

#define NEW_SIMULATIONSTRINGDATA_CONVERT_1_OFFSET UNITYSDK_OFFSET(0xA6F4860)
#define NEW_SIMULATIONSTRINGDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xA6F4750)

inline static constexpr unsigned int New_SimulationStringData_TypeDefinitionIndex = 25790;

struct alignas(4) New_SimulationStringData
{
	::System::Single length; // 0x10
	::UnityEngine::Vector3 angularDir0; // 0x14
	::UnityEngine::Vector3 angularDir1; // 0x20
	::System::Int32 strandIndex; // 0x2C
	::System::Int32 stringIndex; // 0x30
	::System::Int32 localStringIndex; // 0x34
	::System::Int32 pointIndex0; // 0x38
	::System::Int32 localPointIndex0; // 0x3C
	::System::Int32 pointIndex1; // 0x40
	::System::Int32 localPointIndex1; // 0x44
	::System::Int32 accumulateIndex0; // 0x48
	::System::Int32 accumulateIndex1; // 0x4C

	/*
	static ::New_SimulationStringData Convert(::New_SimulationStringJson A218E90267692F4A)
	{
		return ((::New_SimulationStringData(*)(::New_SimulationStringJson))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRINGDATA_CONVERT_OFFSET))(A218E90267692F4A);
	}
	*/

	/*
	static ::New_SimulationStringJson Convert_1(::New_SimulationStringData B672955B96487E21)
	{
		return ((::New_SimulationStringJson(*)(::New_SimulationStringData))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRINGDATA_CONVERT_1_OFFSET))(B672955B96487E21);
	}
	*/
};
