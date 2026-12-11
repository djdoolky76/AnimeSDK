#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_F6175C0DA3D36475_F9F821182B524FD6_OFFSET UNITYSDK_OFFSET(0x869A400)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_F6175C0DA3D36475__CTOR_OFFSET UNITYSDK_OFFSET(0x8692260)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_F6175C0DA3D36475_TypeDefinitionIndex = 1862;

	class NPCPersonaGameModule_F6175C0DA3D36475 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x18
		::System::UInt32 B27BA875858B4DB5; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_F6175C0DA3D36475__CTOR_OFFSET))(this);
		}

		::System::Void F9F821182B524FD6(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_F6175C0DA3D36475_F9F821182B524FD6_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
