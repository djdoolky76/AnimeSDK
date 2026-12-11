#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORTARGET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CE8710)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE87B0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int AbilityBehaviorTarget_TypeDefinitionIndex = 20918;

	class AbilityBehaviorTarget : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORTARGET__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORTARGET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
