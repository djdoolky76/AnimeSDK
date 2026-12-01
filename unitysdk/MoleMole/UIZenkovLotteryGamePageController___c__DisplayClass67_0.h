#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EKIODACJHNJ;
class JECFLAHAAMP;
namespace MoleMole { class UIZenkovLotteryGamePageController; }
namespace System { class Action; }

#define MOLEMOLE_UIZENKOVLOTTERYGAMEPAGECONTROLLER___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8C0120)
#define MOLEMOLE_UIZENKOVLOTTERYGAMEPAGECONTROLLER___C__DISPLAYCLASS67_0__SENDREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0x1A8C0130)
#define MOLEMOLE_UIZENKOVLOTTERYGAMEPAGECONTROLLER___C__DISPLAYCLASS67_0__SENDREQUEST_B__2_OFFSET UNITYSDK_OFFSET(0x1A8C0F90)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovLotteryGamePageController___c__DisplayClass67_0_TypeDefinitionIndex = 53253;

	class UIZenkovLotteryGamePageController___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovLotteryGamePageController* __4__this; // 0x10
		::System::Action* __9__2; // 0x18
		::EKIODACJHNJ* nextResult; // 0x20
		::System::UInt32 nextResultItemId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVLOTTERYGAMEPAGECONTROLLER___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendRequest_b__0(::JECFLAHAAMP* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::JECFLAHAAMP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVLOTTERYGAMEPAGECONTROLLER___C__DISPLAYCLASS67_0__SENDREQUEST_B__0_OFFSET))(this, rsp);
		}

		::System::Void _SendRequest_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVLOTTERYGAMEPAGECONTROLLER___C__DISPLAYCLASS67_0__SENDREQUEST_B__2_OFFSET))(this);
		}
	};
}
