#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionConfirmRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_ACD94A90E900763D_AA70425CEA8C8BA9_OFFSET UNITYSDK_OFFSET(0x869A770)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_ACD94A90E900763D__CTOR_OFFSET UNITYSDK_OFFSET(0x868C080)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_ACD94A90E900763D_TypeDefinitionIndex = 1864;

	class NPCPersonaGameModule_ACD94A90E900763D : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_ACD94A90E900763D__CTOR_OFFSET))(this);
		}

		::System::Void AA70425CEA8C8BA9(::Proto::NpcSpecialInteractionConfirmRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionConfirmRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_ACD94A90E900763D_AA70425CEA8C8BA9_OFFSET))(this, B211F7802949BF11);
		}
	};
}
