#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SIMULATIONMODELDATATRIPOINT_CONTAINSTRIPOINT_OFFSET UNITYSDK_OFFSET(0xA2F3D40)
#define SIMULATIONMODELDATATRIPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F3D30)

inline static constexpr unsigned int SimulationModelDataTripoint_TypeDefinitionIndex = 24514;

class SimulationModelDataTripoint : public ::System::Object
{
public:
	::System::Int32 pointIndex1; // 0x10
	::System::Int32 tripointIndex; // 0x14
	::System::Int32 accumulateIndex2; // 0x18
	::System::Int32 pointIndex2; // 0x1C
	::System::Int32 pointIndex0; // 0x20
	::System::Int32 accumulateIndex0; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATATRIPOINT__CTOR_OFFSET))(this);
	}

	static ::System::Boolean ContainsTripoint(::System::Collections::Generic::List_1<::SimulationModelDataTripoint*>* EFBFBACBB8574932, ::SimulationModelDataTripoint* BBF5FBE56A84851C)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::SimulationModelDataTripoint*>*, ::SimulationModelDataTripoint*))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATATRIPOINT_CONTAINSTRIPOINT_OFFSET))(EFBFBACBB8574932, BBF5FBE56A84851C);
	}
};
