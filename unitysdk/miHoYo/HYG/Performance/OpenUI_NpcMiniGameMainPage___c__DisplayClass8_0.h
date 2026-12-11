#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class OpenUI_NpcMiniGameMainPage; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8C35D20)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS8_0__OPENPAGEANDWAITREADY_B__0_OFFSET UNITYSDK_OFFSET(0x8C36060)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS8_0__OPENPAGEANDWAITREADY_B__1_OFFSET UNITYSDK_OFFSET(0x8C361B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcMiniGameMainPage___c__DisplayClass8_0_TypeDefinitionIndex = 2092;

	class OpenUI_NpcMiniGameMainPage___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::Action* finish; // 0x10
		::miHoYo::HYG::Performance::OpenUI_NpcMiniGameMainPage* __4__this; // 0x18
		::System::Action_1<::System::Int32>* callback; // 0x20
		::System::Boolean finished; // 0x28
		::System::Boolean shouldHideBlackScreen; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _OpenPageAndWaitReady_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS8_0__OPENPAGEANDWAITREADY_B__0_OFFSET))(this);
		}

		::System::Void _OpenPageAndWaitReady_b__1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS8_0__OPENPAGEANDWAITREADY_B__1_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
