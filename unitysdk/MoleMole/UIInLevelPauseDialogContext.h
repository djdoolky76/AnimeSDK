#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NGBBHJIBIPD.h"

class PAEGMCJJLKP;
class PKBLPDMEIAC;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIINLEVELPAUSEDIALOGCONTEXT_GET_ISBANPAUSE_OFFSET UNITYSDK_OFFSET(0x1BEFE6A0)
#define MOLEMOLE_UIINLEVELPAUSEDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEE6760)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseDialogContext_TypeDefinitionIndex = 45867;

	class UIInLevelPauseDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::PKBLPDMEIAC*>* TabBtnCtx; // 0x28
		::System::Action_1<::NGBBHJIBIPD>* PostUIDestroy; // 0x30
		::PAEGMCJJLKP* CompleteBtnCtx; // 0x38
		::PAEGMCJJLKP* BtnUnstuckLongCtx; // 0x40
		::PAEGMCJJLKP* BtnUnstuckCtx; // 0x48
		::System::Action_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>* SettingDictModifier; // 0x50
		::PAEGMCJJLKP* Btn2Ctx; // 0x58
		::PAEGMCJJLKP* Btn1Ctx; // 0x60
		::System::Func_1<::System::Boolean>* GetIsToggle; // 0x68
		::System::Action_1<::System::Boolean>* OnSetToggle; // 0x70
		::System::Boolean RealPause; // 0x78
		::System::Boolean SuspendScreenEffect; // 0x79
		::System::Byte _padding0[0x2];
		::MoleMole::ESystemSettingType SystemSettingType; // 0x7C
		::System::Boolean HideTopTabsAndBottomButtons; // 0x80
		::System::Boolean ShowToggle; // 0x81
		::System::Boolean showBangkovCountdown; // 0x82

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEDIALOGCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsBanPause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEDIALOGCONTEXT_GET_ISBANPAUSE_OFFSET))(this);
		}
	};
}
