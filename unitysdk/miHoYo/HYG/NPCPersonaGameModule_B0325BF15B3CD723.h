#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_B0325BF15B3CD723_A575575E83998658_OFFSET UNITYSDK_OFFSET(0x869A290)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_B0325BF15B3CD723__CTOR_OFFSET UNITYSDK_OFFSET(0x868C920)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_B0325BF15B3CD723_TypeDefinitionIndex = 1861;

	class NPCPersonaGameModule_B0325BF15B3CD723 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
		::System::UInt32 B5B5722472CFCB48; // 0x20
		::System::UInt32 B27BA875858B4DB5; // 0x24
		::System::UInt32 E37328B6C29A26B7; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_B0325BF15B3CD723__CTOR_OFFSET))(this);
		}

		::System::Void A575575E83998658(::Proto::NpcSpecialInteractionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_B0325BF15B3CD723_A575575E83998658_OFFSET))(this, B211F7802949BF11);
		}
	};
}
