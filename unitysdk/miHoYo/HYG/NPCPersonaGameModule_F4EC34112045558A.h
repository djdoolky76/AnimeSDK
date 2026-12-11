#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_F4EC34112045558A_BDF3746D1BBEB91B_OFFSET UNITYSDK_OFFSET(0x8699770)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_F4EC34112045558A__CTOR_OFFSET UNITYSDK_OFFSET(0x8691940)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_F4EC34112045558A_TypeDefinitionIndex = 1854;

	class NPCPersonaGameModule_F4EC34112045558A : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::System::UInt32 B788E12567C9D8B4; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_F4EC34112045558A__CTOR_OFFSET))(this);
		}

		::System::Void BDF3746D1BBEB91B(::Proto::NpcSpecialInteractionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_F4EC34112045558A_BDF3746D1BBEB91B_OFFSET))(this, B211F7802949BF11);
		}
	};
}
