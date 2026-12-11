#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationAxisData.h"
#include "unitysdk/SimulationMode.h"
#include "unitysdk/SimulationPointData.h"
#include "unitysdk/SimulationRedirectData.h"
#include "unitysdk/SimulationSimpleSkinData.h"
#include "unitysdk/SimulationStandardSkinData.h"
#include "unitysdk/SimulationStringData.h"
#include "unitysdk/SimulationTripointData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class ComputeBuffer; }

#define SIMULATIONSTRUCTURERUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xBBB8300)

inline static constexpr unsigned int SimulationStructureRunTime_TypeDefinitionIndex = 10215;

class SimulationStructureRunTime : public ::System::Object
{
public:
	::SimulationMode mode; // 0x10
	::System::Byte _padding0[0x4];
	::Il2CppArray<::SimulationRedirectData>* redirectDatas; // 0x18
	::Il2CppArray<::SimulationPointData>* pointDatas; // 0x20
	::Il2CppArray<::SimulationStringData>* stringDatas; // 0x28
	::Il2CppArray<::SimulationTripointData>* tripointDatas; // 0x30
	::Il2CppArray<::SimulationSimpleSkinData>* simpleSkinDatas; // 0x38
	::Il2CppArray<::SimulationStandardSkinData>* standardSkinDatas; // 0x40
	::SimulationAxisData axis; // 0x48
	::System::Byte _padding1[0x4];
	::Il2CppArray<::UnityEngine::Vector2>* uv4; // 0x58
	::UnityEngine::ComputeBuffer* templateRedirectBuffer; // 0x60
	::UnityEngine::ComputeBuffer* templatePointBuffer; // 0x68
	::UnityEngine::ComputeBuffer* templateStringBuffer; // 0x70
	::UnityEngine::ComputeBuffer* templateTripointBuffer; // 0x78
	::UnityEngine::ComputeBuffer* templateSimpleSkinBuffer; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTURERUNTIME__CTOR_OFFSET))(this);
	}
};
