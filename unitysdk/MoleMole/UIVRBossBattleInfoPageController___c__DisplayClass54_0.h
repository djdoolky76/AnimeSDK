#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKGBKNKOAJE.h"
#include "unitysdk/HJOCPJCHEKA.h"
#include "unitysdk/MGOHIOPGMIP.h"
#include "unitysdk/NBPFEKDAFEK.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIVRBossBattleInfoPageController; }

#define MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A22FA40)
#define MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_0__GOSINGLEPLAYREAL_B__1_OFFSET UNITYSDK_OFFSET(0x1A22FA50)
#define MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_0__GOSINGLEPLAYREAL_G__CONTINUE_0_OFFSET UNITYSDK_OFFSET(0x1A22FA60)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossBattleInfoPageController___c__DisplayClass54_0_TypeDefinitionIndex = 80660;

	class UIVRBossBattleInfoPageController___c__DisplayClass54_0 : public ::System::Object
	{
	public:
		::MoleMole::UIVRBossBattleInfoPageController* __4__this; // 0x10
		::CKGBKNKOAJE battleTypeData; // 0x18
		::MGOHIOPGMIP type; // 0x30
		::NBPFEKDAFEK rewardBuffGameTag; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_0__CTOR_OFFSET))(this);
		}

		::System::Void _GoSinglePlayReal_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_0__GOSINGLEPLAYREAL_B__1_OFFSET))(this);
		}

		::System::Void _GoSinglePlayReal_g__Continue_0(::HJOCPJCHEKA noReward)
		{
			return ((::System::Void(*)(::PVOID, ::HJOCPJCHEKA))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_0__GOSINGLEPLAYREAL_G__CONTINUE_0_OFFSET))(this, noReward);
		}
	};
}
