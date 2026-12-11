#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define NEW_SIMULATIONLEAVEMANAGER_PREFABANDID__CTOR_OFFSET UNITYSDK_OFFSET(0xD415A70)

inline static constexpr unsigned int New_SimulationLeaveManager_PrefabAndId_TypeDefinitionIndex = 18465;

class New_SimulationLeaveManager_PrefabAndId : public ::System::Object
{
public:
	::System::Int32 id; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* gameObject; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_PREFABANDID__CTOR_OFFSET))(this);
	}
};
