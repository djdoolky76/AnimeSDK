#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENFCHMFLPFJ;

#define MOLEMOLE_UIINLEVELPAUSETALENTLWIDGETCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A79BED0)
#define MOLEMOLE_UIINLEVELPAUSETALENTLWIDGETCONTROLLER___C__DISPLAYCLASS10_0__REFRESHAVATARTALENTINFO_B__0_OFFSET UNITYSDK_OFFSET(0x1A79BEE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseTalentlWidgetController___c__DisplayClass10_0_TypeDefinitionIndex = 59954;

	class UIInLevelPauseTalentlWidgetController___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::System::Int32 i; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSETALENTLWIDGETCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshAvatarTalentInfo_b__0(::ENFCHMFLPFJ* o)
		{
			return ((::System::Boolean(*)(::PVOID, ::ENFCHMFLPFJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSETALENTLWIDGETCONTROLLER___C__DISPLAYCLASS10_0__REFRESHAVATARTALENTINFO_B__0_OFFSET))(this, o);
		}
	};
}
