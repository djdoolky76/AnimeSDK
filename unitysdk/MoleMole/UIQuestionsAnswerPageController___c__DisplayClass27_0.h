#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIQuestionsAnswerPageController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIQUESTIONSANSWERPAGECONTROLLER___C__DISPLAYCLASS27_0__BACKTOSELECT_B__0_OFFSET UNITYSDK_OFFSET(0x1B4EF900)
#define MOLEMOLE_UIQUESTIONSANSWERPAGECONTROLLER___C__DISPLAYCLASS27_0__BACKTOSELECT_B__1_OFFSET UNITYSDK_OFFSET(0x1B4F0660)
#define MOLEMOLE_UIQUESTIONSANSWERPAGECONTROLLER___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4EF8F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIQuestionsAnswerPageController___c__DisplayClass27_0_TypeDefinitionIndex = 81325;

	class UIQuestionsAnswerPageController___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::MoleMole::UIQuestionsAnswerPageController* __4__this; // 0x10
		::System::Action_1<::System::Object*>* __9__1; // 0x18
		::System::Boolean isFinish; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERPAGECONTROLLER___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _BackToSelect_b__0(::KFPLIBLCPLG_BILLFDAJGAF reason)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERPAGECONTROLLER___C__DISPLAYCLASS27_0__BACKTOSELECT_B__0_OFFSET))(this, reason);
		}

		::System::Void _BackToSelect_b__1(::KFPLIBLCPLG_BILLFDAJGAF hidereason)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUESTIONSANSWERPAGECONTROLLER___C__DISPLAYCLASS27_0__BACKTOSELECT_B__1_OFFSET))(this, hidereason);
		}
	};
}
