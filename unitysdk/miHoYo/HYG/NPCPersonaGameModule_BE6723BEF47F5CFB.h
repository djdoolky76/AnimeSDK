#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_BE6723BEF47F5CFB_E84629D88DD512BF_OFFSET UNITYSDK_OFFSET(0x869A550)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_BE6723BEF47F5CFB__CTOR_OFFSET UNITYSDK_OFFSET(0x8699690)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_BE6723BEF47F5CFB_TypeDefinitionIndex = 1863;

	class NPCPersonaGameModule_BE6723BEF47F5CFB : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_BE6723BEF47F5CFB__CTOR_OFFSET))(this);
		}

		::System::Void E84629D88DD512BF(::Proto::NpcSpecialInteractionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_BE6723BEF47F5CFB_E84629D88DD512BF_OFFSET))(this, B211F7802949BF11);
		}
	};
}
