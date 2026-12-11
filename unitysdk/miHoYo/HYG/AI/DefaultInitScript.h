#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/NPCInitState.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NPCStateTreeMapping; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }

#define MIHOYO_HYG_AI_DEFAULTINITSCRIPT_GETBEHAVIORTREEFORSTATE_OFFSET UNITYSDK_OFFSET(0xD22B570)
#define MIHOYO_HYG_AI_DEFAULTINITSCRIPT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD22B460)
#define MIHOYO_HYG_AI_DEFAULTINITSCRIPT__CTOR_OFFSET UNITYSDK_OFFSET(0xD22B6E0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int DefaultInitScript_TypeDefinitionIndex = 17699;

	class DefaultInitScript : public ::System::Object
	{
	public:
		::System::String* description; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NPCStateTreeMapping*>* stateTreeMappings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_DEFAULTINITSCRIPT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_DEFAULTINITSCRIPT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* GetBehaviorTreeForState(::miHoYo::HYG::Entities::NPCInitState E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*(*)(::PVOID, ::miHoYo::HYG::Entities::NPCInitState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_DEFAULTINITSCRIPT_GETBEHAVIORTREEFORSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
