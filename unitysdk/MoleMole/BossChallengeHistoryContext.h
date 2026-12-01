#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFEOAMNHOLJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_BOSSCHALLENGEHISTORYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1085AE90)

namespace MoleMole
{
	inline static constexpr unsigned int BossChallengeHistoryContext_TypeDefinitionIndex = 79975;

	class BossChallengeHistoryContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LFEOAMNHOLJ InitialPlayType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSCHALLENGEHISTORYCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
