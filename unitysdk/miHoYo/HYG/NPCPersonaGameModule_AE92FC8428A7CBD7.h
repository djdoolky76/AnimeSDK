#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionConfirmRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_AE92FC8428A7CBD7_EE47E8E854A823D9_OFFSET UNITYSDK_OFFSET(0x86999C0)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_AE92FC8428A7CBD7__CTOR_OFFSET UNITYSDK_OFFSET(0x8684B10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_AE92FC8428A7CBD7_TypeDefinitionIndex = 1855;

	class NPCPersonaGameModule_AE92FC8428A7CBD7 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_AE92FC8428A7CBD7__CTOR_OFFSET))(this);
		}

		::System::Void EE47E8E854A823D9(::Proto::NpcSpecialInteractionConfirmRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionConfirmRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_AE92FC8428A7CBD7_EE47E8E854A823D9_OFFSET))(this, B211F7802949BF11);
		}
	};
}
