#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcGemIdentifyRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_A22E8C9E825A4D3A_E10A5296CB22461A_OFFSET UNITYSDK_OFFSET(0x869AA50)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_A22E8C9E825A4D3A__CTOR_OFFSET UNITYSDK_OFFSET(0x8690D40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_A22E8C9E825A4D3A_TypeDefinitionIndex = 1869;

	class NPCPersonaGameModule_A22E8C9E825A4D3A : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_A22E8C9E825A4D3A__CTOR_OFFSET))(this);
		}

		::System::Void E10A5296CB22461A(::Proto::NpcGemIdentifyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_A22E8C9E825A4D3A_E10A5296CB22461A_OFFSET))(this, B211F7802949BF11);
		}
	};
}
