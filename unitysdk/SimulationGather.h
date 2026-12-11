#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationGatherData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationCore;
namespace System { class Action; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Transform; }

#define SIMULATIONGATHER_FIXEDUPDATE_GATHER_OFFSET UNITYSDK_OFFSET(0xA0A92A0)
#define SIMULATIONGATHER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA0A91E0)
#define SIMULATIONGATHER_REFRESHGATHERPOSITION_OFFSET UNITYSDK_OFFSET(0xA0A8F10)
#define SIMULATIONGATHER_RELEASE_OFFSET UNITYSDK_OFFSET(0xA0A9050)
#define SIMULATIONGATHER_SHOULDCALLBACK_OFFSET UNITYSDK_OFFSET(0xA0A93C0)
#define SIMULATIONGATHER__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A8BA0)

inline static constexpr unsigned int SimulationGather_TypeDefinitionIndex = 2607;

class SimulationGather : public ::System::Object
{
public:
	::System::Action* callback; // 0x10
	::System::Action* currentAction; // 0x18
	::UnityEngine::ComputeShader* cs_gather; // 0x20
	::UnityEngine::Transform* anchor; // 0x28
	::SimulationCore* core; // 0x30
	::UnityEngine::ComputeBuffer* gatherBuffer; // 0x38
	::SimulationGatherData gatherData; // 0x40
	::System::Single timer; // 0x54
	::System::Single duration; // 0x58
	::System::Int32 kernel_gather; // 0x5C
	::UnityEngine::Vector3 targetPosition; // 0x60

	::System::Void _ctor(::System::Single E593720934ACDA9A, ::UnityEngine::Transform* A10143C709BB3C3D, ::SimulationCore* BE6F4F94EC596E5D, ::System::Action* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Transform*, ::SimulationCore*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONGATHER__CTOR_OFFSET))(this, E593720934ACDA9A, A10143C709BB3C3D, BE6F4F94EC596E5D, B68FE63E3C4511BA);
	}

	::System::Void Release()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHER_RELEASE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate_Gather()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHER_FIXEDUPDATE_GATHER_OFFSET))(this);
	}

	::System::Void RefreshGatherPosition()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHER_REFRESHGATHERPOSITION_OFFSET))(this);
	}

	::System::Boolean ShouldCallback()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHER_SHOULDCALLBACK_OFFSET))(this);
	}
};
