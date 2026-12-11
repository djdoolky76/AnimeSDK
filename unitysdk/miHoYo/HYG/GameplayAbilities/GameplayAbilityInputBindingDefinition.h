#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/F7955D25ECB7C3E1.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYINPUTBINDINGDEFINITION_CREATEBINDING_OFFSET UNITYSDK_OFFSET(0xC5B71B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYINPUTBINDINGDEFINITION_GET_INPUTTAG_OFFSET UNITYSDK_OFFSET(0xC5B70E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYINPUTBINDINGDEFINITION_GET_ISACTIVATIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xC5B7270)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYINPUTBINDINGDEFINITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5B70F0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityInputBindingDefinition_TypeDefinitionIndex = 13325;

	struct alignas(4) GameplayAbilityInputBindingDefinition
	{
		::miHoYo::HYG::GameplayTags::GameplayTag _inputTag; // 0x10
		::System::Boolean _isActivationTrigger; // 0x14

		::miHoYo::HYG::GameplayTags::GameplayTag get_InputTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYINPUTBINDINGDEFINITION_GET_INPUTTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYINPUTBINDINGDEFINITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::F7955D25ECB7C3E1 CreateBinding(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::F7955D25ECB7C3E1(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYINPUTBINDINGDEFINITION_CREATEBINDING_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean get_IsActivationTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITYINPUTBINDINGDEFINITION_GET_ISACTIVATIONTRIGGER_OFFSET))(this);
		}
	};
}
