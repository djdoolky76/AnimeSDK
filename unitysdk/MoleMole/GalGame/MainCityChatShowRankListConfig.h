#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatShowUIConfig.h"

class ONJAIOIDDFM;
namespace MoleMole::GalGame { class MainCityChatShowUIConfig_OnCloseWithIndex; }

#define MOLEMOLE_GALGAME_MAINCITYCHATSHOWRANKLISTCONFIG_GET_UICTRL_OFFSET UNITYSDK_OFFSET(0x14EF22A0)
#define MOLEMOLE_GALGAME_MAINCITYCHATSHOWRANKLISTCONFIG_ONOPEN_OFFSET UNITYSDK_OFFSET(0x14EF22B0)
#define MOLEMOLE_GALGAME_MAINCITYCHATSHOWRANKLISTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF2550)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatShowRankListConfig_TypeDefinitionIndex = 69389;

	class MainCityChatShowRankListConfig : public ::MoleMole::GalGame::MainCityChatShowUIConfig
	{
	public:
		::System::Int32 ConfigId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSHOWRANKLISTCONFIG__CTOR_OFFSET))(this);
		}

		::GILMMOMHFOJ get_UICtrl()
		{
			return ((::GILMMOMHFOJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSHOWRANKLISTCONFIG_GET_UICTRL_OFFSET))(this);
		}

		::System::Void OnOpen(::ONJAIOIDDFM* node, ::MoleMole::GalGame::MainCityChatShowUIConfig_OnCloseWithIndex* onClose)
		{
			return ((::System::Void(*)(::PVOID, ::ONJAIOIDDFM*, ::MoleMole::GalGame::MainCityChatShowUIConfig_OnCloseWithIndex*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSHOWRANKLISTCONFIG_ONOPEN_OFFSET))(this, node, onClose);
		}
	};
}
