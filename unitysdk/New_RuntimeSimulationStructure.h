#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationGridSkinData.h"
#include "unitysdk/New_SimulationPointData.h"
#include "unitysdk/New_SimulationSimpleSkinData.h"
#include "unitysdk/New_SimulationStandardSkinData.h"
#include "unitysdk/New_SimulationStringData.h"
#include "unitysdk/New_SimulationTripointData.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }

#define NEW_RUNTIMESIMULATIONSTRUCTURE_CREATEBUFFERS_OFFSET UNITYSDK_OFFSET(0xD394010)
#define NEW_RUNTIMESIMULATIONSTRUCTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xD394250)

inline static constexpr unsigned int New_RuntimeSimulationStructure_TypeDefinitionIndex = 18251;

class New_RuntimeSimulationStructure : public ::System::Object
{
public:
	::System::Int32 maxAccumulateLength; // 0x10
	::System::Int32 totalVertexCount; // 0x14
	::Il2CppArray<::New_SimulationPointData>* pointDatas; // 0x18
	::Il2CppArray<::New_SimulationStringData>* stringDatas; // 0x20
	::Il2CppArray<::New_SimulationTripointData>* tripointDatas; // 0x28
	::Il2CppArray<::New_SimulationSimpleSkinData>* simpleSkinDatas; // 0x30
	::Il2CppArray<::New_SimulationGridSkinData>* gridSkinDatas; // 0x38
	::Il2CppArray<::New_SimulationStandardSkinData>* standardSkinDatas; // 0x40
	::UnityEngine::ComputeBuffer* templatePointBuffer; // 0x48
	::UnityEngine::ComputeBuffer* templateStringBuffer; // 0x50
	::UnityEngine::ComputeBuffer* templateTripointBuffer; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_RUNTIMESIMULATIONSTRUCTURE__CTOR_OFFSET))(this);
	}

	::System::Void CreateBuffers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_RUNTIMESIMULATIONSTRUCTURE_CREATEBUFFERS_OFFSET))(this);
	}
};
