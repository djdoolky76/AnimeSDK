#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardBackground.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardSide.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcMiniGameCardData; }
namespace miHoYo::HYG { class NpcMiniGameDeckCardSetting; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }

#define MIHOYO_HYG_NPCMINIGAMEMANAGER_F0345F8489F4FCB3_B2E015B9170BE96D_OFFSET UNITYSDK_OFFSET(0xD2778C0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_F0345F8489F4FCB3_EE7A4534FE1A0E15_OFFSET UNITYSDK_OFFSET(0xD277D80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameManager_F0345F8489F4FCB3_TypeDefinitionIndex = 17783;

	class NpcMiniGameManager_F0345F8489F4FCB3 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameCardData*>* B2E015B9170BE96D(::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameDeckCardSetting*>* E3CED01B26B4A508, ::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameCardData*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameDeckCardSetting*>*, ::miHoYo::HYG::Performance::PerformanceGraphInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_F0345F8489F4FCB3_B2E015B9170BE96D_OFFSET))(E3CED01B26B4A508, B9480CA17D5C4EE5);
		}

		static ::System::Void EE7A4534FE1A0E15(::miHoYo::HYG::NpcMiniGameCardBackground BE4441BD24C4A744, ::miHoYo::HYG::NpcMiniGameCardType& A32C1D1948B933F1, ::miHoYo::HYG::NpcMiniGameCardSide& BB1B485753C791F8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::NpcMiniGameCardBackground, ::miHoYo::HYG::NpcMiniGameCardType&, ::miHoYo::HYG::NpcMiniGameCardSide&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_F0345F8489F4FCB3_EE7A4534FE1A0E15_OFFSET))(BE4441BD24C4A744, A32C1D1948B933F1, BB1B485753C791F8);
		}
	};
}
