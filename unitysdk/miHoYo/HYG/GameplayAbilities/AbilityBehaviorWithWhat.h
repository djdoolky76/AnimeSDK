#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWITHWHAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC19A400)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWITHWHAT__CTOR_OFFSET UNITYSDK_OFFSET(0xC19A4A0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int AbilityBehaviorWithWhat_TypeDefinitionIndex = 11829;

	class AbilityBehaviorWithWhat : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWITHWHAT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWITHWHAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
