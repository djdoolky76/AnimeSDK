#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_B39C88ECD90369E6_F48133B2F44FB8D6_OFFSET UNITYSDK_OFFSET(0x869A070)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_B39C88ECD90369E6__CTOR_OFFSET UNITYSDK_OFFSET(0x868A190)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_B39C88ECD90369E6_TypeDefinitionIndex = 1860;

	class NPCPersonaGameModule_B39C88ECD90369E6 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x10
		::System::Action_2<::System::Object*, ::System::Object*>* B14657CECD5DC7FF; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_B39C88ECD90369E6__CTOR_OFFSET))(this);
		}

		::System::Void F48133B2F44FB8D6(::System::Object* AC5BED25E676147E, ::System::Object* F4C23F23D75072A9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_B39C88ECD90369E6_F48133B2F44FB8D6_OFFSET))(this, AC5BED25E676147E, F4C23F23D75072A9);
		}
	};
}
