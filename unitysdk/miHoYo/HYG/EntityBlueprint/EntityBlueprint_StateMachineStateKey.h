#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/StateMachineLifecyclePhase.h"

namespace System { class Object; }

#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINESTATEKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xAD6D520)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINESTATEKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xAD6D500)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINESTATEKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xAD6D580)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINESTATEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xAD6C3B0)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int EntityBlueprint_StateMachineStateKey_TypeDefinitionIndex = 5052;

	struct alignas(4) EntityBlueprint_StateMachineStateKey
	{
		::miHoYo::HYG::EntityInteract::StateMachineLifecyclePhase _phase; // 0x10
		::System::UInt32 _stateHash; // 0x14

		::System::Void _ctor(::miHoYo::HYG::EntityInteract::StateMachineLifecyclePhase A141A71F2C4423C9, ::System::UInt32 B74638374181DD32)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityInteract::StateMachineLifecyclePhase, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINESTATEKEY__CTOR_OFFSET))(this, A141A71F2C4423C9, B74638374181DD32);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::EntityBlueprint::EntityBlueprint_StateMachineStateKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint_StateMachineStateKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINESTATEKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINESTATEKEY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINESTATEKEY_GETHASHCODE_OFFSET))(this);
		}
	};
}
