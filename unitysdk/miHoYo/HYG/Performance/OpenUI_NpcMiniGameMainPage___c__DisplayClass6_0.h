#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NpcMiniGameManager; }
namespace miHoYo::HYG::Performance { class OpenUI_NpcMiniGameMainPage; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8C357E0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS6_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x8C35F00)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS6_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0x8C35F30)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS6_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0x8C35FF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcMiniGameMainPage___c__DisplayClass6_0_TypeDefinitionIndex = 2091;

	class OpenUI_NpcMiniGameMainPage___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NpcMiniGameManager* manager; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::Action_1<::System::Boolean>* __9__2; // 0x20
		::miHoYo::HYG::Performance::OpenUI_NpcMiniGameMainPage* __4__this; // 0x28
		::System::UInt32 npcId; // 0x30
		::System::Boolean ownsBlackScreen; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS6_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS6_0__INVOKE_B__1_OFFSET))(this);
		}

		::System::Void _Invoke_b__2(::System::Boolean FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCMINIGAMEMAINPAGE___C__DISPLAYCLASS6_0__INVOKE_B__2_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
