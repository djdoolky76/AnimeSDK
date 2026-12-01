#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MDLDPAHOAOP;
namespace MoleMole { class UIBossChallengePageController; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__DISPLAYCLASS81_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C448260)
#define MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__DISPLAYCLASS81_0__ONRESETBTNCLICK_B__0_OFFSET UNITYSDK_OFFSET(0x1C448270)
#define MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__DISPLAYCLASS81_0__ONRESETBTNCLICK_B__1_OFFSET UNITYSDK_OFFSET(0x1C4484D0)
#define MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__DISPLAYCLASS81_0__ONRESETBTNCLICK_B__2_OFFSET UNITYSDK_OFFSET(0x1C448500)

namespace MoleMole
{
	inline static constexpr unsigned int UIBossChallengePageController___c__DisplayClass81_0_TypeDefinitionIndex = 73293;

	class UIBossChallengePageController___c__DisplayClass81_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::MDLDPAHOAOP*>* __9__2; // 0x10
		::System::Action_2<::System::Boolean, ::MDLDPAHOAOP*>* __9__1; // 0x18
		::MoleMole::UIBossChallengePageController* __4__this; // 0x20
		::System::Boolean isResetAll; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__DISPLAYCLASS81_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnResetBtnClick_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__DISPLAYCLASS81_0__ONRESETBTNCLICK_B__0_OFFSET))(this);
		}

		::System::Void _OnResetBtnClick_b__1(::System::Boolean b, ::MDLDPAHOAOP* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MDLDPAHOAOP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__DISPLAYCLASS81_0__ONRESETBTNCLICK_B__1_OFFSET))(this, b, rsp);
		}

		::System::Void _OnResetBtnClick_b__2(::System::Boolean b, ::MDLDPAHOAOP* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MDLDPAHOAOP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__DISPLAYCLASS81_0__ONRESETBTNCLICK_B__2_OFFSET))(this, b, rsp);
		}
	};
}
