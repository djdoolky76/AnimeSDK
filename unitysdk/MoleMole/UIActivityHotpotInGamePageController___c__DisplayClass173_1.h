#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJAKOICEBOJ;

#define MOLEMOLE_UIACTIVITYHOTPOTINGAMEPAGECONTROLLER___C__DISPLAYCLASS173_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCA9A60)
#define MOLEMOLE_UIACTIVITYHOTPOTINGAMEPAGECONTROLLER___C__DISPLAYCLASS173_1__ONINLEVELPAUSERESTART_B__1_OFFSET UNITYSDK_OFFSET(0x1CCA9A70)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityHotpotInGamePageController___c__DisplayClass173_1_TypeDefinitionIndex = 48946;

	template <typename T>
	class UIActivityHotpotInGamePageController___c__DisplayClass173_1 : public ::System::Object
	{
	public:
		::DJAKOICEBOJ* context; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTINGAMEPAGECONTROLLER___C__DISPLAYCLASS173_1__CTOR_OFFSET))(this);
		}

		::System::Void _OnInLevelPauseRestart_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTINGAMEPAGECONTROLLER___C__DISPLAYCLASS173_1__ONINLEVELPAUSERESTART_B__1_OFFSET))(this);
		}
	};
}
