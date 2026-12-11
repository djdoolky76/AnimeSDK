#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_F1CD1ACA8D5DB640_BD0EC1B157D26552_OFFSET UNITYSDK_OFFSET(0x869A910)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_F1CD1ACA8D5DB640__CTOR_OFFSET UNITYSDK_OFFSET(0x86927F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_F1CD1ACA8D5DB640_TypeDefinitionIndex = 1867;

	class NPCPersonaGameModule_F1CD1ACA8D5DB640 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_F1CD1ACA8D5DB640__CTOR_OFFSET))(this);
		}

		::System::Void BD0EC1B157D26552(::Proto::NpcSpecialInteractionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_F1CD1ACA8D5DB640_BD0EC1B157D26552_OFFSET))(this, B211F7802949BF11);
		}
	};
}
