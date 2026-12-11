#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcMiniGameTutorialFilter.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::Tutorial { class TutorialModule; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_GETCURRENTFAKENPCENTITYGUID_OFFSET UNITYSDK_OFFSET(0x9B11200)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_GETCURRENTFAKEPLAYERENTITYGUID_OFFSET UNITYSDK_OFFSET(0x9B112E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_GETLASTCLICKCARDID_OFFSET UNITYSDK_OFFSET(0x9B113C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_GETNPCMINIGAMEIDS_OFFSET UNITYSDK_OFFSET(0x9B11490)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_ISGROUPTUTORIALUNLOCKED_OFFSET UNITYSDK_OFFSET(0x9B12710)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_NpcMiniGame_TypeDefinitionIndex = 22243;

	class GameplayUtilities_NpcMiniGame : public ::System::Object
	{
	public:
		static ::System::UInt64 GetCurrentFakeNpcEntityGuid()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_GETCURRENTFAKENPCENTITYGUID_OFFSET))();
		}

		static ::System::UInt64 GetCurrentFakePlayerEntityGuid()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_GETCURRENTFAKEPLAYERENTITYGUID_OFFSET))();
		}

		static ::System::Int32 GetLastClickCardId()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_GETLASTCLICKCARDID_OFFSET))();
		}

		static ::System::Void GetNpcMiniGameIds(::System::Collections::Generic::IList_1<::System::UInt32>* EA4F97DD668BF1E6, ::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::NpcMiniGameTutorialFilter FE1F2DE234FBC772, ::System::Collections::Generic::IList_1<::System::UInt32>* FCAEE8D657D58283)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::UInt32, ::miHoYo::HYG::Entities::NpcMiniGameTutorialFilter, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_GETNPCMINIGAMEIDS_OFFSET))(EA4F97DD668BF1E6, B5E838D11F7E6DA5, FE1F2DE234FBC772, FCAEE8D657D58283);
		}

		static ::System::Boolean IsGroupTutorialUnlocked(::miHoYo::HYG::Tutorial::TutorialModule* F0F6F3F0541E783C, ::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tutorial::TutorialModule*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCMINIGAME_ISGROUPTUTORIALUNLOCKED_OFFSET))(F0F6F3F0541E783C, F8DD080E350D6A52, ACEE1142FD700270);
		}
	};
}
