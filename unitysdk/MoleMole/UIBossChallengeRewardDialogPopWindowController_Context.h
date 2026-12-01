#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFEOAMNHOLJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBOSSCHALLENGEREWARDDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCD42B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBossChallengeRewardDialogPopWindowController_Context_TypeDefinitionIndex = 54903;

	class UIBossChallengeRewardDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 ZoneID; // 0x28
		::LFEOAMNHOLJ PlayType; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEREWARDDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
