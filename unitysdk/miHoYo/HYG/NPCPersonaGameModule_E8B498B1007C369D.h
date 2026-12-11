#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_E8B498B1007C369D_E3290EC0C1409C1C_OFFSET UNITYSDK_OFFSET(0x869A020)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_E8B498B1007C369D__CTOR_OFFSET UNITYSDK_OFFSET(0x8685910)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_E8B498B1007C369D_TypeDefinitionIndex = 1859;

	class NPCPersonaGameModule_E8B498B1007C369D : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::System::Action_2<::System::Object*, ::System::Object*>* B14657CECD5DC7FF; // 0x18
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x20
		::System::UInt32 B27BA875858B4DB5; // 0x28
		::System::UInt32 B5B5722472CFCB48; // 0x2C
		::System::Boolean F4B1D238D7714D05; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_E8B498B1007C369D__CTOR_OFFSET))(this);
		}

		::System::Void E3290EC0C1409C1C(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_E8B498B1007C369D_E3290EC0C1409C1C_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
