#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoLevelTriggerAction_ActionSettings_JDOGPCAPPGC.h"
#include "unitysdk/MoleMole/MonoLevelTriggerAction_ActionSettings_NLDBKGBKMBK.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class MonoLevelTriggerAction_ActionSettings_TriggerEvent; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define MOLEMOLE_MONOLEVELTRIGGERACTION_ACTIONSETTINGS_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x7D5100)
#define MOLEMOLE_MONOLEVELTRIGGERACTION_ACTIONSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x7D5090)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLevelTriggerAction_ActionSettings_TypeDefinitionIndex = 76280;

	struct alignas(8) MonoLevelTriggerAction_ActionSettings
	{
		::MoleMole::MonoLevelTriggerAction_ActionSettings_JDOGPCAPPGC m_Action; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Object* m_Target; // 0x18
		::System::Int32 m_BoostAmount; // 0x20
		::System::Single m_StartTime; // 0x24
		::MoleMole::MonoLevelTriggerAction_ActionSettings_NLDBKGBKMBK m_Mode; // 0x28
		::System::Byte _padding1[0x4];
		::MoleMole::MonoLevelTriggerAction_ActionSettings_TriggerEvent* m_Event; // 0x30

		::System::Void _ctor(::MoleMole::MonoLevelTriggerAction_ActionSettings_JDOGPCAPPGC EEGJLNBJNBI)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoLevelTriggerAction_ActionSettings_JDOGPCAPPGC))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_ACTIONSETTINGS__CTOR_OFFSET))(this, EEGJLNBJNBI);
		}

		::System::Void MLJONBMPIOD(::UnityEngine::GameObject* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_ACTIONSETTINGS_MLJONBMPIOD_OFFSET))(this, AKKLNKEOECJ);
		}
	};
}
