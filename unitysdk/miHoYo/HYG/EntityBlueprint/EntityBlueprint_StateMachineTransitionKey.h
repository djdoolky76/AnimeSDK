#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINETRANSITIONKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xAD6D490)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINETRANSITIONKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xAD6D470)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINETRANSITIONKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xAD6D4F0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINETRANSITIONKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xAD6C3A0)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int EntityBlueprint_StateMachineTransitionKey_TypeDefinitionIndex = 5051;

	struct alignas(4) EntityBlueprint_StateMachineTransitionKey
	{
		::System::UInt32 _sourceStateHash; // 0x10
		::System::UInt32 _targetStateHash; // 0x14

		::System::Void _ctor(::System::UInt32 E6098C03FDA60134, ::System::UInt32 F9240F53318809D7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINETRANSITIONKEY__CTOR_OFFSET))(this, E6098C03FDA60134, F9240F53318809D7);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::EntityBlueprint::EntityBlueprint_StateMachineTransitionKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint_StateMachineTransitionKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINETRANSITIONKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINETRANSITIONKEY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ENTITYBLUEPRINT_STATEMACHINETRANSITIONKEY_GETHASHCODE_OFFSET))(this);
		}
	};
}
