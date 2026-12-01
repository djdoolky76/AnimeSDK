#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPOPCIACJDG.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OKAEJOGJPJF;

#define MOLEMOLE_ACTIVITYOVAGOMAINBATTLECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12333AF0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityOVAGOMainBattleContext_TypeDefinitionIndex = 47186;

	class ActivityOVAGOMainBattleContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OKAEJOGJPJF* battleLevelItemData; // 0x28
		::System::Int32 storyConfigID; // 0x30
		::EPOPCIACJDG type; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYOVAGOMAINBATTLECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
