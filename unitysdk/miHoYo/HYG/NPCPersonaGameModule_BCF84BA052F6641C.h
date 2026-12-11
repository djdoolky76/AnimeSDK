#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionPrepareRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_BCF84BA052F6641C_A9AF54D4FF76E907_OFFSET UNITYSDK_OFFSET(0x869A8D0)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_BCF84BA052F6641C__CTOR_OFFSET UNITYSDK_OFFSET(0x8690160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_BCF84BA052F6641C_TypeDefinitionIndex = 1866;

	class NPCPersonaGameModule_BCF84BA052F6641C : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_BCF84BA052F6641C__CTOR_OFFSET))(this);
		}

		::System::Void A9AF54D4FF76E907(::Proto::NpcSpecialInteractionPrepareRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_BCF84BA052F6641C_A9AF54D4FF76E907_OFFSET))(this, B211F7802949BF11);
		}
	};
}
