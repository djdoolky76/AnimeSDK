#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIHARDCOREBOSSCHALLENGEHISTORYPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2B4D90)

namespace MoleMole
{
	inline static constexpr unsigned int UIHardCoreBossChallengeHistoryPopWindowController_Context_TypeDefinitionIndex = 72997;

	class UIHardCoreBossChallengeHistoryPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHARDCOREBOSSCHALLENGEHISTORYPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
