#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/IdentityType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class BAF38B57CBEB00B4;
namespace Proto { class NpcAffairMatchInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcAffairConfig; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_NPCQUERYSELECTION_CHECKCONDITION_OFFSET UNITYSDK_OFFSET(0xCBA03C0)
#define MIHOYO_HYG_AI_NPCQUERYSELECTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBA0F70)
#define MIHOYO_HYG_AI_NPCQUERYSELECTION_ISNPCTYPEMATCH_OFFSET UNITYSDK_OFFSET(0xCBA0A30)
#define MIHOYO_HYG_AI_NPCQUERYSELECTION_SELECTCANTRIGGERNPC_OFFSET UNITYSDK_OFFSET(0xCBA0B80)
#define MIHOYO_HYG_AI_NPCQUERYSELECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA10C0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcQuerySelection_TypeDefinitionIndex = 15511;

	class NpcQuerySelection : public ::System::Object
	{
	public:
		::BAF38B57CBEB00B4* _cvarCtx; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* conditions; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* refuseConditions; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* whiteList; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* blackList; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYSELECTION__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckCondition(::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1, ::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYSELECTION_CHECKCONDITION_OFFSET))(this, A9FF222B598023D1, FC2464199B4C99B0);
		}

		::System::Boolean SelectCanTriggerNpc(::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1, ::Proto::NpcAffairMatchInfo*& AFCA2B5F9C995D1C, ::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::UInt32 E50EBA264206BE46)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::Proto::NpcAffairMatchInfo*&, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYSELECTION_SELECTCANTRIGGERNPC_OFFSET))(this, A9FF222B598023D1, AFCA2B5F9C995D1C, E85323CF2D84D60D, E50EBA264206BE46);
		}

		static ::System::Boolean IsNpcTypeMatch(::System::String* EB7C7BB25E93C339, ::miHoYo::HYG::Entities::IdentityType ABF574E33115EBE9)
		{
			return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::Entities::IdentityType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYSELECTION_ISNPCTYPEMATCH_OFFSET))(EB7C7BB25E93C339, ABF574E33115EBE9);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYSELECTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
