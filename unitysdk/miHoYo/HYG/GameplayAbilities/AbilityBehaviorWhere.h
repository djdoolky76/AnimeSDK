#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWHERE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA28E520)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWHERE__CTOR_OFFSET UNITYSDK_OFFSET(0xA28E5C0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int AbilityBehaviorWhere_TypeDefinitionIndex = 24376;

	class AbilityBehaviorWhere : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWHERE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWHERE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
