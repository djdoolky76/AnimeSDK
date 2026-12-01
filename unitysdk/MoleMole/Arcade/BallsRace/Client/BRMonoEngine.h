#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MiniGame/MiniGameEngineScriptBase.h"

#define MOLEMOLE_ARCADE_BALLSRACE_CLIENT_BRMONOENGINE_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20A498C0)
#define MOLEMOLE_ARCADE_BALLSRACE_CLIENT_BRMONOENGINE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20A49820)
#define MOLEMOLE_ARCADE_BALLSRACE_CLIENT_BRMONOENGINE__CTOR_OFFSET UNITYSDK_OFFSET(0x20A499F0)

namespace MoleMole::Arcade::BallsRace::Client
{
	inline static constexpr unsigned int BRMonoEngine_TypeDefinitionIndex = 98930;

	class BRMonoEngine : public ::MoleMole::MiniGame::MiniGameEngineScriptBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLSRACE_CLIENT_BRMONOENGINE__CTOR_OFFSET))(this);
		}

		::System::Void PJOICDKBJKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLSRACE_CLIENT_BRMONOENGINE_PJOICDKBJKE_OFFSET))(this);
		}

		::System::Void CJNNEEGCDGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLSRACE_CLIENT_BRMONOENGINE_CJNNEEGCDGC_OFFSET))(this);
		}
	};
}
