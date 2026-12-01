#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIEBMMEBMOH.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Renderer; }

#define MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_AWAKE_OFFSET UNITYSDK_OFFSET(0x207B24E0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_BFHJLFCELPF_OFFSET UNITYSDK_OFFSET(0x207B25E0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_CDOEONONBON_OFFSET UNITYSDK_OFFSET(0x207B2700)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_COPYFROM_OFFSET UNITYSDK_OFFSET(0x207B2480)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_COPYTOALLCHILDREN_OFFSET UNITYSDK_OFFSET(0x207B20F0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_GET_MAINRENDERER_OFFSET UNITYSDK_OFFSET(0x207B20E0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x207B26B0)

namespace MoleMole::Arcade::BallPit
{
	inline static constexpr unsigned int BallPitRenderLayer_TypeDefinitionIndex = 99036;

	class BallPitRenderLayer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::NIEBMMEBMOH Layer; // 0x18
		::System::Int32 SubLayer; // 0x1C
		::UnityEngine::Renderer* _EKJINOCAKPG_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Renderer* get_MainRenderer()
		{
			return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_GET_MAINRENDERER_OFFSET))(this);
		}

		::System::Void CopyToAllChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_COPYTOALLCHILDREN_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_AWAKE_OFFSET))(this);
		}

		::System::Void CopyFrom(::MoleMole::Arcade::BallPit::BallPitRenderLayer* IDHKCLCPPFK)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Arcade::BallPit::BallPitRenderLayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_COPYFROM_OFFSET))(this, IDHKCLCPPFK);
		}

		::System::Void CDOEONONBON(::UnityEngine::Renderer* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_CDOEONONBON_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void BFHJLFCELPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITRENDERLAYER_BFHJLFCELPF_OFFSET))(this);
		}
	};
}
