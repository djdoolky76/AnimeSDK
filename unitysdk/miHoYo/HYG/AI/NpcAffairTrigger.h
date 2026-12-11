#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class ClientTriggerBase; }
namespace miHoYo::HYG::AI { class NpcAffairConfig; }
namespace miHoYo::HYG::AI { class SmartConditionCfg; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_NPCAFFAIRTRIGGER_FILER_OFFSET UNITYSDK_OFFSET(0xA845CC0)
#define MIHOYO_HYG_AI_NPCAFFAIRTRIGGER_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA845F70)
#define MIHOYO_HYG_AI_NPCAFFAIRTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA845DA0)
#define MIHOYO_HYG_AI_NPCAFFAIRTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA845F10)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairTrigger_TypeDefinitionIndex = 3230;

	class NpcAffairTrigger : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* eventList; // 0x18
		::miHoYo::HYG::AI::SmartConditionCfg* condition; // 0x20
		::miHoYo::HYG::AI::ClientTriggerBase* clientTrigger; // 0x28
		::System::Boolean enable; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 max; // 0x34
		::System::UInt32 cd; // 0x38
		::System::UInt32 id; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Boolean Filer(::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1, ::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRTRIGGER_FILER_OFFSET))(this, A9FF222B598023D1, FC2464199B4C99B0);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRTRIGGER_GET_KEY_OFFSET))(this);
		}
	};
}
