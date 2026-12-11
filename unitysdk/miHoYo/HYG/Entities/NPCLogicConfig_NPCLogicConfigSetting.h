#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_NPCLOGICCONFIG_NPCLOGICCONFIGSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xACD9E90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCLogicConfig_NPCLogicConfigSetting_TypeDefinitionIndex = 4893;

	class NPCLogicConfig_NPCLogicConfigSetting : public ::System::Object
	{
	public:
		::System::Boolean canuseMemory; // 0x10
		::System::Boolean canusedecision; // 0x11
		::System::Boolean canuseoldtask; // 0x12
		::System::Boolean canusenewtask; // 0x13
		::System::Boolean canusecompanion; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICCONFIG_NPCLOGICCONFIGSETTING__CTOR_OFFSET))(this);
		}
	};
}
