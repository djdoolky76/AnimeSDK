#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBIBIJINJMH.h"
#include "unitysdk/KDALPJNHLMM.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_EXTERNALENTITYTEAMTAKEOVERSUBSYSTEM_TAKEOVERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1341B420)

namespace MoleMole
{
	inline static constexpr unsigned int ExternalEntityTeamTakeoverSubsystem_TakeoverState_TypeDefinitionIndex = 73403;

	class ExternalEntityTeamTakeoverSubsystem_TakeoverState : public ::System::Object
	{
	public:
		::MoleMole::EntityHandle EntityHandle; // 0x10
		::System::Int32 GroupID; // 0x20
		::KDALPJNHLMM Phase; // 0x24
		::System::Boolean TargetLost; // 0x28
		::System::Boolean ScopeEntered; // 0x29
		::System::Byte _padding0[0x2];
		::JBIBIJINJMH Type; // 0x2C
		::System::Int32 ConfigID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EXTERNALENTITYTEAMTAKEOVERSUBSYSTEM_TAKEOVERSTATE__CTOR_OFFSET))(this);
		}
	};
}
