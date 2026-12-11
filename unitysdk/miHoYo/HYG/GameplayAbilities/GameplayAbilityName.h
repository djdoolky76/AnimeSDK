#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x85E6BB0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x85E6770)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x85E6810)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_GET_HASHCACHE_OFFSET UNITYSDK_OFFSET(0x85E6850)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_GET_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0x85E6A50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x85E6630)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x85E6890)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x85E6A70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85E69B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x85E6970)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85E6CA0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityName_TypeDefinitionIndex = 177;

	struct alignas(8) GameplayAbilityName
	{
		::System::String* _value; // 0x10
		::System::Int32 _hashCache; // 0x18
		::System::Boolean _isHashCacheGenerated; // 0x1C

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName BF834F5665C88EA2, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName op_Implicit(::System::String* F26414C46C419C55)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_OP_IMPLICIT_OFFSET))(F26414C46C419C55);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsNullOrEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_GET_ISNULLOREMPTY_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName BF834F5665C88EA2, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_HashCache()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME_GET_HASHCACHE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYNAME___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
