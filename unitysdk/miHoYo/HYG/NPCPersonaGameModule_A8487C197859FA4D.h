#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_A8487C197859FA4D_BE26A117464144F3_OFFSET UNITYSDK_OFFSET(0x869A7B0)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_A8487C197859FA4D__CTOR_OFFSET UNITYSDK_OFFSET(0x8698D20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_A8487C197859FA4D_TypeDefinitionIndex = 1865;

	class NPCPersonaGameModule_A8487C197859FA4D : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
		::System::UInt32 B27BA875858B4DB5; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_A8487C197859FA4D__CTOR_OFFSET))(this);
		}

		::System::Void BE26A117464144F3(::Proto::NpcSpecialInteractionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_A8487C197859FA4D_BE26A117464144F3_OFFSET))(this, B211F7802949BF11);
		}
	};
}
