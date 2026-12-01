#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class DMAMHGJJBEA;

#define MOLEMOLE_ARCADE_RABGAME_RABGAMEENGINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20A52610)
#define MOLEMOLE_ARCADE_RABGAME_RABGAMEENGINE_START_OFFSET UNITYSDK_OFFSET(0x20A52330)
#define MOLEMOLE_ARCADE_RABGAME_RABGAMEENGINE_UPDATE_OFFSET UNITYSDK_OFFSET(0x20A525B0)
#define MOLEMOLE_ARCADE_RABGAME_RABGAMEENGINE__CTOR_OFFSET UNITYSDK_OFFSET(0x20A52670)

namespace MoleMole::Arcade::RabGame
{
	inline static constexpr unsigned int RabGameEngine_TypeDefinitionIndex = 98955;

	class RabGameEngine : public ::UnityEngine::MonoBehaviour
	{
	public:
		::DMAMHGJJBEA* PNMLFOHMILP; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_RABGAME_RABGAMEENGINE__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_RABGAME_RABGAMEENGINE_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_RABGAME_RABGAMEENGINE_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_RABGAME_RABGAMEENGINE_ONDESTROY_OFFSET))(this);
		}
	};
}
