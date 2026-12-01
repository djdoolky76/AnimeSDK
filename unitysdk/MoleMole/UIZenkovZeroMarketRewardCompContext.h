#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;

#define MOLEMOLE_UIZENKOVZEROMARKETREWARDCOMPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14FBAC30)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovZeroMarketRewardCompContext_TypeDefinitionIndex = 66545;

	class UIZenkovZeroMarketRewardCompContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* activityData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVZEROMARKETREWARDCOMPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
