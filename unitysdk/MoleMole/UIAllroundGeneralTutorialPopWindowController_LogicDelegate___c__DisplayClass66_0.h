#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class DFGAECLLODC;
namespace MoleMole { class UILineupSelectContext_BeginBattleDel; }

#define MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B48A3F0)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__DISPLAYCLASS66_0__ONTUTORIALBTNCLICKED_B__0_OFFSET UNITYSDK_OFFSET(0x1B48A400)
#define MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__DISPLAYCLASS66_0__ONTUTORIALBTNCLICKED_B__1_OFFSET UNITYSDK_OFFSET(0x1B48A740)

namespace MoleMole
{
	inline static constexpr unsigned int UIAllroundGeneralTutorialPopWindowController_LogicDelegate___c__DisplayClass66_0_TypeDefinitionIndex = 86634;

	class UIAllroundGeneralTutorialPopWindowController_LogicDelegate___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::DFGAECLLODC* config; // 0x10
		::MoleMole::UILineupSelectContext_BeginBattleDel* __9__1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnTutorialBtnClicked_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__DISPLAYCLASS66_0__ONTUTORIALBTNCLICKED_B__0_OFFSET))(this);
		}

		::System::Void _OnTutorialBtnClicked_b__1(::CHGCELJKKPK* data)
		{
			return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIALLROUNDGENERALTUTORIALPOPWINDOWCONTROLLER_LOGICDELEGATE___C__DISPLAYCLASS66_0__ONTUTORIALBTNCLICKED_B__1_OFFSET))(this, data);
		}
	};
}
