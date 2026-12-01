#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PCBAONIBHOL.h"

class ANBNOOBJMOD;
class MAKPIILJADI;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVMARKETSHAREWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13E3EBA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMarketShareWidgetController_Context_TypeDefinitionIndex = 96648;

	class UIZenkovMarketShareWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Boolean>* OnUpdateScrollViewSwitchPlatformUI; // 0x28
		::System::Action_1<::ANBNOOBJMOD*>* OnClickFriend; // 0x30
		::System::Action* OnClickCopy; // 0x38
		::System::Action_1<::MAKPIILJADI*>* OnClickCircle; // 0x40
		::PCBAONIBHOL TabType; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMARKETSHAREWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
