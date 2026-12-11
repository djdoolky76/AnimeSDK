#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/NPCInitState.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }

#define MIHOYO_HYG_AI_NPCSTATETREEMAPPING_GETSTATEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x9D64330)
#define MIHOYO_HYG_AI_NPCSTATETREEMAPPING_GET_LABEL_OFFSET UNITYSDK_OFFSET(0x9D64450)
#define MIHOYO_HYG_AI_NPCSTATETREEMAPPING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D644D0)
#define MIHOYO_HYG_AI_NPCSTATETREEMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x9D64420)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NPCStateTreeMapping_TypeDefinitionIndex = 22908;

	class NPCStateTreeMapping : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::NPCInitState npcState; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* behaviorTree; // 0x18
		::System::String* description; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSTATETREEMAPPING__CTOR_OFFSET))(this);
		}

		::System::String* GetStateDescription(::miHoYo::HYG::Entities::NPCInitState E4A1E691C4AF0F81)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Entities::NPCInitState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSTATETREEMAPPING_GETSTATEDESCRIPTION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::String* get_Label()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSTATETREEMAPPING_GET_LABEL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSTATETREEMAPPING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
