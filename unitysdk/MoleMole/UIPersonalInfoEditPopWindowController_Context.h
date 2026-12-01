#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHLJMKKJDOG.h"
#include "unitysdk/KFPLPDFKCCA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BMDBNIIMFNL;
class DKOEKCCLPBE;
class MAKPIILJADI;
namespace MoleMole { class UIBaseController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIPERSONALINFOEDITPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1580A2A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPersonalInfoEditPopWindowController_Context_TypeDefinitionIndex = 63073;

	class UIPersonalInfoEditPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MAKPIILJADI* CircleData; // 0x28
		::MoleMole::UIBaseController* openController; // 0x30
		::UnityEngine::Events::UnityAction* overrideReportBtnAction; // 0x38
		::DKOEKCCLPBE* CircleMemberData; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* btnIDList; // 0x48
		::System::Collections::Generic::List_1<::KFPLPDFKCCA>* extraReportTypes; // 0x50
		::BMDBNIIMFNL* playerSysInfo; // 0x58
		::BHLJMKKJDOG IdentityType; // 0x60
		::System::Boolean isAccountCancelled; // 0x64
		::System::Boolean isMyEditWindow; // 0x65
		::System::Boolean isShowingBirthday; // 0x66
		::System::Boolean isRealPlayer; // 0x67
		::System::Int32 moduleID; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPERSONALINFOEDITPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
