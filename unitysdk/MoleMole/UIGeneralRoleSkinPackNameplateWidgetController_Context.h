#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HNPBCOHDFCI;
class IBPFCIAIPLH;

#define MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x187E1C70)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralRoleSkinPackNameplateWidgetController_Context_TypeDefinitionIndex = 76865;

	class UIGeneralRoleSkinPackNameplateWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HNPBCOHDFCI* RecommendPageData; // 0x28
		::IBPFCIAIPLH* GoodsData; // 0x30
		::MoleMole::InputLogicEventType ConsoleKey; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
