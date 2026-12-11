#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::AI { class NpcAffairConfig; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_CLIENTTRIGGERBASE_FILER_OFFSET UNITYSDK_OFFSET(0x85AB1B0)
#define MIHOYO_HYG_AI_CLIENTTRIGGERBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85AAE20)
#define MIHOYO_HYG_AI_CLIENTTRIGGERBASE_INIT_OFFSET UNITYSDK_OFFSET(0x85AB260)
#define MIHOYO_HYG_AI_CLIENTTRIGGERBASE_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0x85AAED0)
#define MIHOYO_HYG_AI_CLIENTTRIGGERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x85AAEC0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int ClientTriggerBase_TypeDefinitionIndex = 106;

	class ClientTriggerBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcAffairTrigger* _trigger; // 0x10
		::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* _onTrigger; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean OnTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERBASE_ONTRIGGER_OFFSET))(this);
		}

		::System::Boolean Filer(::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1, ::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERBASE_FILER_OFFSET))(this, A9FF222B598023D1, FC2464199B4C99B0);
		}

		::System::Void Init(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* ADC88F0DDBBE0FFA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CLIENTTRIGGERBASE_INIT_OFFSET))(this, E85323CF2D84D60D, ADC88F0DDBBE0FFA);
		}
	};
}
