#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_1__CTOR_OFFSET UNITYSDK_OFFSET(0xB06D820)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_1__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB06DA30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcTopicDialog___c__DisplayClass1_1_TypeDefinitionIndex = 6050;

	class OpenUI_NpcTopicDialog___c__DisplayClass1_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::UInt32 npcCfgId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_1__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_1__INVOKE_B__0_OFFSET))(this, EE7BAD7D08F5004D);
		}
	};
}
