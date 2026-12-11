#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9F02590)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x9F02660)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_FROM_OFFSET UNITYSDK_OFFSET(0x9F02380)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9F02420)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x9EE9060)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x9F024D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x9F025A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_TO_OFFSET UNITYSDK_OFFSET(0x9F02430)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x9F026B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F026A0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityHandle_TypeDefinitionIndex = 23357;

	struct alignas(4) GameplayAbilityHandle
	{
		static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle*)Il2CppClass::FromTypeDefinitionIndex(GameplayAbilityHandle_TypeDefinitionIndex)->GetStaticField(0x2004, 1);
		}
		::System::UInt32 internalHandle; // 0x10

		::System::Void _ctor(::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE__CCTOR_OFFSET))();
		}

		::System::Void From(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_FROM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 To()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_TO_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BF834F5665C88EA2, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BF834F5665C88EA2, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_GET_ISVALID_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
