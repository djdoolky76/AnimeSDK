#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;

#define MOLEMOLE_UIMAINCITYREWARDTIPSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9ECF70)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityRewardTipsContext_TypeDefinitionIndex = 59740;

	class UIMainCityRewardTipsContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LLCDNGJDBDO* itemData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYREWARDTIPSCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
