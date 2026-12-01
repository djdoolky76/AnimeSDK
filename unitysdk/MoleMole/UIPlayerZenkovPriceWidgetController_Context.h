#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/OBLBNIFDDFN.h"

class EKGAKGDFFLB;
class JKCKEGOEJFM;

#define MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A27E700)

namespace MoleMole
{
	inline static constexpr unsigned int UIPlayerZenkovPriceWidgetController_Context_TypeDefinitionIndex = 47293;

	class UIPlayerZenkovPriceWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JKCKEGOEJFM* ZenkovMarketBrief; // 0x28
		::EKGAKGDFFLB* PurchaseHistoryRecord; // 0x30
		::OBLBNIFDDFN FunctionType; // 0x38
		::System::Boolean IsSelfCardRow; // 0x3C
		::System::Boolean IsFriendHighestPrice; // 0x3D
		::System::Boolean IsCurrentSelectFriend; // 0x3E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERZENKOVPRICEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
