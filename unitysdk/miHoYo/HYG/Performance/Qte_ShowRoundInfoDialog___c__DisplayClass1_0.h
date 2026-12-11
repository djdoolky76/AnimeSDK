#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }
namespace miHoYo::HYG::Performance { class Qte_ShowRoundInfoDialog; }

#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CC2E0)
#define MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC2CC580)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Qte_ShowRoundInfoDialog___c__DisplayClass1_0_TypeDefinitionIndex = 12205;

	class Qte_ShowRoundInfoDialog___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCPersonaGameModule* module; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::miHoYo::HYG::Performance::Qte_ShowRoundInfoDialog* __4__this; // 0x20
		::System::UInt32 token; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_SHOWROUNDINFODIALOG___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
