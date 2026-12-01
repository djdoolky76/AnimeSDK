#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBangkovItemInfoWidgetController_ItemInfoFromDirection.h"
#include "unitysdk/MoleMole/UIBangkovItemInfoWidgetController_ItemInfoScenario.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ILGALOGLKLO;
class KGAEGGJLLHK;
class OFIKNGFFHBL;
namespace System { class Action; }

#define MOLEMOLE_UIBANGKOVITEMINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE31AD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovItemInfoWidgetController_Context_TypeDefinitionIndex = 47876;

	class UIBangkovItemInfoWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* onClose; // 0x28
		::KGAEGGJLLHK* specificItem; // 0x30
		::ILGALOGLKLO* nestHost; // 0x38
		::OFIKNGFFHBL* bagIndex; // 0x40
		::System::Boolean isSearchMode; // 0x48
		::System::Byte _padding0[0x3];
		::MoleMole::UIBangkovItemInfoWidgetController_ItemInfoScenario scenario; // 0x4C
		::System::Int32 itemInfoSlotIndex; // 0x50
		::MoleMole::UIBangkovItemInfoWidgetController_ItemInfoFromDirection Direction; // 0x54
		::System::Int32 itemId; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVITEMINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
