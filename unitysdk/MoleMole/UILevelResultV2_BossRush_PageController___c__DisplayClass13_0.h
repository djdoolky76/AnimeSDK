#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UILEVELRESULTV2_BOSSRUSH_PAGECONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C767650)
#define MOLEMOLE_UILEVELRESULTV2_BOSSRUSH_PAGECONTROLLER___C__DISPLAYCLASS13_0__INITCARD_B__0_OFFSET UNITYSDK_OFFSET(0x1C767660)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultV2_BossRush_PageController___c__DisplayClass13_0_TypeDefinitionIndex = 40610;

	class UILevelResultV2_BossRush_PageController___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* cardList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_BOSSRUSH_PAGECONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitCard_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTV2_BOSSRUSH_PAGECONTROLLER___C__DISPLAYCLASS13_0__INITCARD_B__0_OFFSET))(this);
		}
	};
}
