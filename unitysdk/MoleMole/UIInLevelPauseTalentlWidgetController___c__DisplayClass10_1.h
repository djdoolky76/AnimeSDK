#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelPauseTalentRowWidgetController; }

#define MOLEMOLE_UIINLEVELPAUSETALENTLWIDGETCONTROLLER___C__DISPLAYCLASS10_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1A79BF10)
#define MOLEMOLE_UIINLEVELPAUSETALENTLWIDGETCONTROLLER___C__DISPLAYCLASS10_1__REFRESHAVATARTALENTINFO_B__1_OFFSET UNITYSDK_OFFSET(0x1A79BF20)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseTalentlWidgetController___c__DisplayClass10_1_TypeDefinitionIndex = 59955;

	template <typename T>
	class UIInLevelPauseTalentlWidgetController___c__DisplayClass10_1 : public ::System::Object
	{
	public:
		::MoleMole::UIInLevelPauseTalentRowWidgetController* ctrl; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSETALENTLWIDGETCONTROLLER___C__DISPLAYCLASS10_1__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshAvatarTalentInfo_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSETALENTLWIDGETCONTROLLER___C__DISPLAYCLASS10_1__REFRESHAVATARTALENTINFO_B__1_OFFSET))(this);
		}
	};
}
