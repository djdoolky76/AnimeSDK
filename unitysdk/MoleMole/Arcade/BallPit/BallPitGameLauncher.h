#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class UIBallGameMainPageController_BallPitInitGameContext; }
namespace System { class EventArgs; }

#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_AWAKE_OFFSET UNITYSDK_OFFSET(0x20CF2C80)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_GENERATEMAINPAGECONTEXT_OFFSET UNITYSDK_OFFSET(0x20CF3080)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_LJHHJFELDHG_OFFSET UNITYSDK_OFFSET(0x20CF3E10)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_MAFOGPOFBDL_OFFSET UNITYSDK_OFFSET(0x20CF2D10)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20CF3040)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_START_OFFSET UNITYSDK_OFFSET(0x20CF2CC0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x20CF3DC0)

namespace MoleMole::Arcade::BallPit
{
	inline static constexpr unsigned int BallPitGameLauncher_TypeDefinitionIndex = 98906;

	class BallPitGameLauncher : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_ONDESTROY_OFFSET))(this);
		}

		::MoleMole::UIBallGameMainPageController_BallPitInitGameContext* GenerateMainPageContext()
		{
			return ((::MoleMole::UIBallGameMainPageController_BallPitInitGameContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_GENERATEMAINPAGECONTEXT_OFFSET))(this);
		}

		::System::Void LJHHJFELDHG(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_LJHHJFELDHG_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void MAFOGPOFBDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMELAUNCHER_MAFOGPOFBDL_OFFSET))(this);
		}
	};
}
