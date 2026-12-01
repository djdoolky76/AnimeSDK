#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMissionTipsRowWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS149_1__CTOR_OFFSET UNITYSDK_OFFSET(0x18859160)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS149_1__PLAYCHALLENGETIP_B__2_OFFSET UNITYSDK_OFFSET(0x18859170)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS149_1__PLAYCHALLENGETIP_B__3_OFFSET UNITYSDK_OFFSET(0x18859280)

namespace MoleMole
{
	inline static constexpr unsigned int UIMissionTipsContainerWidgetController___c__DisplayClass149_1_TypeDefinitionIndex = 58843;

	template <typename T>
	class UIMissionTipsContainerWidgetController___c__DisplayClass149_1 : public ::System::Object
	{
	public:
		::System::Action* __9__3; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::MoleMole::UIMissionTipsRowWidgetController* oldTips; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS149_1__CTOR_OFFSET))(this);
		}

		::System::Void _PlayChallengeTip_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS149_1__PLAYCHALLENGETIP_B__2_OFFSET))(this);
		}

		::System::Void _PlayChallengeTip_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS149_1__PLAYCHALLENGETIP_B__3_OFFSET))(this);
		}
	};
}
