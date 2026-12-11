#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13D24490)
#define MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x13D24420)
#define MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_FROM_OFFSET UNITYSDK_OFFSET(0x13D24410)
#define MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13D24400)
#define MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_TO_OFFSET UNITYSDK_OFFSET(0x13D243F0)
#define MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D244B0)
#define MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x13D244A0)

namespace miHoYo::HYG::StateMachine
{
	inline static constexpr unsigned int StateMachineGameplayTag_TypeDefinitionIndex = 60961;

	struct alignas(4) StateMachineGameplayTag
	{
		static ::miHoYo::HYG::StateMachine::StateMachineGameplayTag* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::StateMachine::StateMachineGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateMachineGameplayTag_TypeDefinitionIndex)->GetStaticField(0x9F0C, 1);
		}
		::System::UInt32 TagId; // 0x10

		::System::Void _ctor(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG__CTOR_OFFSET))(this, FB421A126CA35979);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG__CCTOR_OFFSET))();
		}

		::System::UInt32 To()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_TO_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void From(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_FROM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::StateMachine::StateMachineGameplayTag EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::StateMachine::StateMachineGameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_STATEMACHINEGAMEPLAYTAG_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
