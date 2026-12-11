#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilitySet_GrantedHandles.h"

namespace miHoYo::HYG::GameplayAbilities { class LCAbilitySystem; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_CONTAINS_OFFSET UNITYSDK_OFFSET(0xC089FA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GETABILITYNAME_OFFSET UNITYSDK_OFFSET(0xC08A210)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xC089F90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0xC08A6D0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GIVETOABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xC08A340)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC08A700)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_TAKEFROMABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xC08A0E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET__CCTOR_OFFSET UNITYSDK_OFFSET(0xC08A310)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET__CTOR_OFFSET UNITYSDK_OFFSET(0xC089F80)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilitySet_TypeDefinitionIndex = 11428;

	class GameplayAbilitySet : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet** StaticGet__empty()
		{
			return (::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet**)Il2CppClass::FromTypeDefinitionIndex(GameplayAbilitySet_TypeDefinitionIndex)->GetStaticField(0xECA8, 2);
		}
		::Il2CppArray<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName>* _abilities; // 0x10

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName>* E3827B398F580F64)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET__CTOR_OFFSET))(this, E3827B398F580F64);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET__CCTOR_OFFSET))();
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean Contains(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_CONTAINS_OFFSET))(this, E7316DFDCC1D3725);
		}

		::System::Void TakeFromAbilitySystem(::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* EB95363A2021C835)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_TAKEFROMABILITYSYSTEM_OFFSET))(this, EB95363A2021C835);
		}

		::System::Boolean GetAbilityName(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName& E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GETABILITYNAME_OFFSET))(this, A49D34EC4D431153, E72BDBB74FF9E4A2);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles GiveToAbilitySystem(::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* EB95363A2021C835)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GIVETOABILITYSYSTEM_OFFSET))(this, EB95363A2021C835);
		}

		static ::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* get_Empty()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_GET_EMPTY_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYSET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
