#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Arcade::BallPit { class BallPitGameEngine; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMEENGINE_IPFNICNGALM_EDBFEBHDBGB_OFFSET UNITYSDK_OFFSET(0x20E3A7C0)
#define MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMEENGINE_IPFNICNGALM__CTOR_OFFSET UNITYSDK_OFFSET(0x20E3A7B0)

namespace MoleMole::Arcade::BallPit
{
	inline static constexpr unsigned int BallPitGameEngine_IPFNICNGALM_TypeDefinitionIndex = 98836;

	class BallPitGameEngine_IPFNICNGALM : public ::System::Object
	{
	public:
		::MoleMole::Arcade::BallPit::BallPitGameEngine* FNBOEMNMCMG; // 0x10
		::System::Int32 KBPMIIEKDBA; // 0x18
		::System::Int32 CHFGNCBBFPF; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMEENGINE_IPFNICNGALM__CTOR_OFFSET))(this);
		}

		::System::Void EDBFEBHDBGB(::Foundation::AssetPath OOFOCBNMLHG, ::UnityEngine::GameObject* NCFDJCNNCIF)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLPITGAMEENGINE_IPFNICNGALM_EDBFEBHDBGB_OFFSET))(this, OOFOCBNMLHG, NCFDJCNNCIF);
		}
	};
}
