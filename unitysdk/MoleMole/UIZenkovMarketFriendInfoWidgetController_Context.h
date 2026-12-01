#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/OBLBNIFDDFN.h"
#include "unitysdk/PCBAONIBHOL.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVMARKETFRIENDINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x171E0D90)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMarketFriendInfoWidgetController_Context_TypeDefinitionIndex = 94637;

	class UIZenkovMarketFriendInfoWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Boolean>* OnUpdateScrollViewSwitchPlatformUI; // 0x28
		::OBLBNIFDDFN FunctionType; // 0x30
		::System::UInt32 InitialFriendUID; // 0x34
		::PCBAONIBHOL TabType; // 0x38
		::System::UInt32 InitialSocialCircleUID; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMARKETFRIENDINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
