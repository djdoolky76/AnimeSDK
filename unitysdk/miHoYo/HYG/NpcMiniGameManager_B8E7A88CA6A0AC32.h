#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneTimerEventResult.h"

namespace miHoYo::HYG { class NpcMiniGameManager; }

#define MIHOYO_HYG_NPCMINIGAMEMANAGER_B8E7A88CA6A0AC32_B3E7C330BBF64FC5_OFFSET UNITYSDK_OFFSET(0xD277F10)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_B8E7A88CA6A0AC32__CTOR_OFFSET UNITYSDK_OFFSET(0xD273900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameManager_B8E7A88CA6A0AC32_TypeDefinitionIndex = 17785;

	class NpcMiniGameManager_B8E7A88CA6A0AC32 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NpcMiniGameManager* BC616BB28EA26010; // 0x10
		::System::Int32 B452741881B8A141; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_B8E7A88CA6A0AC32__CTOR_OFFSET))(this);
		}

		::System::Void B3E7C330BBF64FC5(::miHoYo::HYG::GameSceneTimerEventResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneTimerEventResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_B8E7A88CA6A0AC32_B3E7C330BBF64FC5_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
