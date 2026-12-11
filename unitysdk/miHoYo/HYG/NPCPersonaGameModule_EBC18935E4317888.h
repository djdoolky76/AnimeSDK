#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionCancelRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_EBC18935E4317888_E1E471E46B2B7CFA_OFFSET UNITYSDK_OFFSET(0x8699A10)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_EBC18935E4317888__CTOR_OFFSET UNITYSDK_OFFSET(0x8687EC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_EBC18935E4317888_TypeDefinitionIndex = 1856;

	class NPCPersonaGameModule_EBC18935E4317888 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::System::UInt32 B788E12567C9D8B4; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_EBC18935E4317888__CTOR_OFFSET))(this);
		}

		::System::Void E1E471E46B2B7CFA(::Proto::NpcSpecialInteractionCancelRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionCancelRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_EBC18935E4317888_E1E471E46B2B7CFA_OFFSET))(this, B211F7802949BF11);
		}
	};
}
