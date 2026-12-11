#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SIMULATIONMODELDATATRIANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B7050)

inline static constexpr unsigned int SimulationModelDataTriangle_TypeDefinitionIndex = 9292;

class SimulationModelDataTriangle : public ::System::Object
{
public:
	::System::Int32 accumulateIndex1; // 0x10
	::System::Int32 triangleIndex; // 0x14
	::System::Int32 pointIndex1; // 0x18
	::System::Int32 accumulateIndex0; // 0x1C
	::System::Int32 accumulateIndex2; // 0x20
	::System::Int32 pointIndex0; // 0x24
	::System::Int32 pointIndex2; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATATRIANGLE__CTOR_OFFSET))(this);
	}
};
