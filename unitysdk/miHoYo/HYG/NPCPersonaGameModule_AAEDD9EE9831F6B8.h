#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionCancelRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_AAEDD9EE9831F6B8_EFED25B8B61D57AE_OFFSET UNITYSDK_OFFSET(0x8699C60)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_AAEDD9EE9831F6B8__CTOR_OFFSET UNITYSDK_OFFSET(0x8697C50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_AAEDD9EE9831F6B8_TypeDefinitionIndex = 1857;

	class NPCPersonaGameModule_AAEDD9EE9831F6B8 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::System::UInt32 B788E12567C9D8B4; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_AAEDD9EE9831F6B8__CTOR_OFFSET))(this);
		}

		::System::Void EFED25B8B61D57AE(::Proto::NpcSpecialInteractionCancelRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionCancelRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_AAEDD9EE9831F6B8_EFED25B8B61D57AE_OFFSET))(this, B211F7802949BF11);
		}
	};
}
