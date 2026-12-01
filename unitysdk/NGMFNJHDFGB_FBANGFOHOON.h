#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCHOLDOPJHK.h"
#include "unitysdk/MoleMole/Config/BuddyBehaviourType.h"
#include "unitysdk/System/Object.h"

class LEAALLLJLIG;
namespace Nap::NapECS { class EcsEntity; }

#define NGMFNJHDFGB_FBANGFOHOON_CCBFMLCGPDD_OFFSET UNITYSDK_OFFSET(0x15214170)
#define NGMFNJHDFGB_FBANGFOHOON_CIALNJMDNKN_OFFSET UNITYSDK_OFFSET(0x15214300)
#define NGMFNJHDFGB_FBANGFOHOON__CTOR_OFFSET UNITYSDK_OFFSET(0x15214160)

inline static constexpr unsigned int NGMFNJHDFGB_FBANGFOHOON_TypeDefinitionIndex = 59619;

class NGMFNJHDFGB_FBANGFOHOON : public ::System::Object
{
public:
	::Nap::NapECS::EcsEntity* DALNPOOPHEO; // 0x10
	::LEAALLLJLIG* KAPAIPBOKIA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_FBANGFOHOON__CTOR_OFFSET))(this);
	}

	::System::Void CCBFMLCGPDD(::BCHOLDOPJHK MKEEKGEHOAN, ::MoleMole::Config::BuddyBehaviourType GHCAKHAMJCO)
	{
		return ((::System::Void(*)(::PVOID, ::BCHOLDOPJHK, ::MoleMole::Config::BuddyBehaviourType))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_FBANGFOHOON_CCBFMLCGPDD_OFFSET))(this, MKEEKGEHOAN, GHCAKHAMJCO);
	}

	::System::Void CIALNJMDNKN(::BCHOLDOPJHK MKEEKGEHOAN, ::System::Boolean JAAAFPCLMIM)
	{
		return ((::System::Void(*)(::PVOID, ::BCHOLDOPJHK, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_FBANGFOHOON_CIALNJMDNKN_OFFSET))(this, MKEEKGEHOAN, JAAAFPCLMIM);
	}
};
