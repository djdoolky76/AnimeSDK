#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define BAELICLHCNL_UIDAILYCHALLENGEPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x179E4AB0)

inline static constexpr unsigned int BAELICLHCNL_UIDailyChallengePageContext_TypeDefinitionIndex = 60549;

class BAELICLHCNL_UIDailyChallengePageContext : public ::MoleMole::UIControllerContextBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL_UIDAILYCHALLENGEPAGECONTEXT__CTOR_OFFSET))(this);
	}
};
