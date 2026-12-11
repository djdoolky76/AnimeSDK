#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_E3D2BA66B7FAA503_FAF2019B4997ABCE_OFFSET UNITYSDK_OFFSET(0x869AAB0)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_E3D2BA66B7FAA503__CTOR_OFFSET UNITYSDK_OFFSET(0x86983E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_E3D2BA66B7FAA503_TypeDefinitionIndex = 1870;

	class NPCPersonaGameModule_E3D2BA66B7FAA503 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
		::System::UInt32 B27BA875858B4DB5; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_E3D2BA66B7FAA503__CTOR_OFFSET))(this);
		}

		::System::Void FAF2019B4997ABCE(::Proto::NpcSpecialInteractionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_E3D2BA66B7FAA503_FAF2019B4997ABCE_OFFSET))(this, B211F7802949BF11);
		}
	};
}
