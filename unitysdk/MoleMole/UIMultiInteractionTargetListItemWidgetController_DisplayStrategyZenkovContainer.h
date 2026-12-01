#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEOOEBHLNOL.h"
#include "unitysdk/MoleMole/UIMultiInteractionTargetListItemWidgetController_DisplayStrategyBaseWithFocus.h"
#include "unitysdk/MoleMole/UIMultiInteractionTargetListItemWidgetController_DisplayStrategyType.h"
#include "unitysdk/DKBHIPOBIJC.h"

class FCJLCKKCMIP_JCJJINHCHPN;
class IHHFFBGCNMK;
namespace MoleMole { class UIMultiInteractionTargetListItemWidgetController; }
namespace MoleMole { class UIMultiInteractionTargetListItemWidgetController_Context; }

#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER_DOBIND_OFFSET UNITYSDK_OFFSET(0x1B4C83E0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER_DOUNBIND_OFFSET UNITYSDK_OFFSET(0x1B4C8D30)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER_GET_STRATEGYTYPE_OFFSET UNITYSDK_OFFSET(0x1B4C83D0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER_ONALREADYSEARCHSLOTNUMCHANGED_OFFSET UNITYSDK_OFFSET(0x1B4C8D90)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4C8FB0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER___BASE_DOBIND_OFFSET UNITYSDK_OFFSET(0x1B4C8FC0)
#define MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER___BASE_DOUNBIND_OFFSET UNITYSDK_OFFSET(0x1B4C8FD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMultiInteractionTargetListItemWidgetController_DisplayStrategyZenkovContainer_TypeDefinitionIndex = 63040;

	class UIMultiInteractionTargetListItemWidgetController_DisplayStrategyZenkovContainer : public ::MoleMole::UIMultiInteractionTargetListItemWidgetController_DisplayStrategyBaseWithFocus
	{
	public:
		::MEOOEBHLNOL _alreadySearchSlotNumSubscription; // 0x50
		::FCJLCKKCMIP_JCJJINHCHPN* _bagData; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER__CTOR_OFFSET))(this);
		}

		::MoleMole::UIMultiInteractionTargetListItemWidgetController_DisplayStrategyType get_StrategyType()
		{
			return ((::MoleMole::UIMultiInteractionTargetListItemWidgetController_DisplayStrategyType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER_GET_STRATEGYTYPE_OFFSET))(this);
		}

		::System::Void DoBind(::MoleMole::UIMultiInteractionTargetListItemWidgetController_Context*& context, ::MoleMole::UIMultiInteractionTargetListItemWidgetController*& controller, ::IHHFFBGCNMK*& view)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMultiInteractionTargetListItemWidgetController_Context*&, ::MoleMole::UIMultiInteractionTargetListItemWidgetController*&, ::IHHFFBGCNMK*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER_DOBIND_OFFSET))(this, context, controller, view);
		}

		::System::Void DoUnbind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER_DOUNBIND_OFFSET))(this);
		}

		::System::Void OnAlreadySearchSlotNumChanged(::DKBHIPOBIJC& e)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER_ONALREADYSEARCHSLOTNUMCHANGED_OFFSET))(this, e);
		}

		::System::Void __base_DoBind(::MoleMole::UIMultiInteractionTargetListItemWidgetController_Context*& P0, ::MoleMole::UIMultiInteractionTargetListItemWidgetController*& P1, ::IHHFFBGCNMK*& P2)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMultiInteractionTargetListItemWidgetController_Context*&, ::MoleMole::UIMultiInteractionTargetListItemWidgetController*&, ::IHHFFBGCNMK*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER___BASE_DOBIND_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_DoUnbind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMULTIINTERACTIONTARGETLISTITEMWIDGETCONTROLLER_DISPLAYSTRATEGYZENKOVCONTAINER___BASE_DOUNBIND_OFFSET))(this);
		}
	};
}
