#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0x8D82330)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER_GET_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0x8D82260)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D823F0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x8D82280)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER__CTOR_OFFSET UNITYSDK_OFFSET(0x8D82340)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityPicker_TypeDefinitionIndex = 21225;

	class GameplayAbilityPicker : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName abilityName; // 0x10
		::miHoYo::HYG::DataSharing::BbVarParams* parameters; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsNullOrEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER_GET_ISNULLOREMPTY_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName op_Implicit(::miHoYo::HYG::GameplayAbilities::GameplayAbilityPicker* BF6C2B4854F0E1A1)
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::miHoYo::HYG::GameplayAbilities::GameplayAbilityPicker*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER_OP_IMPLICIT_OFFSET))(BF6C2B4854F0E1A1);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYPICKER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
