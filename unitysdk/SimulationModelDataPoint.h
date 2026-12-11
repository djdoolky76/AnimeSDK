#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SIMULATIONMODELDATAPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xCE45680)

inline static constexpr unsigned int SimulationModelDataPoint_TypeDefinitionIndex = 16488;

class SimulationModelDataPoint : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* identicalDCCIndices; // 0x10
	::UnityEngine::Vector3 position; // 0x18
	::System::Int32 pointIndex; // 0x24
	::System::Int32 stringAccumulateBufferCount; // 0x28
	::System::Int32 triangleAccumulateBufferCount; // 0x2C
	::System::Int32 dihedralAccumulateBufferCount; // 0x30
	::System::Int32 dccIndex; // 0x34
	::System::Int32 tripointAccumulateBufferCount; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAPOINT__CTOR_OFFSET))(this);
	}
};
