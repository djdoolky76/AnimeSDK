#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicGroupId.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::AI { class NpcSpecialTopicEntry; }
namespace miHoYo::HYG::AI { class NpcSpecialTopicGroup; }

#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_ADDTOPIC_OFFSET UNITYSDK_OFFSET(0xA3036C0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_GETGROUP_OFFSET UNITYSDK_OFFSET(0xA303840)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA304B70)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_INITIALIZEGROUPS_OFFSET UNITYSDK_OFFSET(0xA3058A0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_SYNCHRONIZENPCS_OFFSET UNITYSDK_OFFSET(0xA303950)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_TRYGETTOPIC_OFFSET UNITYSDK_OFFSET(0xA304C80)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_TRYVALIDATE_OFFSET UNITYSDK_OFFSET(0xA304EB0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA305D20)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicCfg_TypeDefinitionIndex = 24557;

	class NpcSpecialTopicCfg : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::NpcSpecialTopicGroupId, ::miHoYo::HYG::AI::NpcSpecialTopicGroup*>* groups; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* npcNames; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG__CTOR_OFFSET))(this);
		}

		::System::Void AddTopic(::miHoYo::HYG::AI::NpcSpecialTopicGroupId F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicGroupId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_ADDTOPIC_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean TryGetTopic(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84, ::miHoYo::HYG::AI::NpcSpecialTopicEntry*& E452966C8FF04908)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialTopicKey, ::miHoYo::HYG::AI::NpcSpecialTopicEntry*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_TRYGETTOPIC_OFFSET))(this, B5E838D11F7E6DA5, A4976DFCF4542F84, E452966C8FF04908);
		}

		::System::Boolean TryValidate(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_TRYVALIDATE_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Void InitializeGroups(::System::Boolean BADEEE5B44F43722)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_INITIALIZEGROUPS_OFFSET))(this, BADEEE5B44F43722);
		}

		::System::Void SynchronizeNpcs(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* B6965D4F761F2133)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_SYNCHRONIZENPCS_OFFSET))(this, B6965D4F761F2133);
		}

		::miHoYo::HYG::AI::NpcSpecialTopicGroup* GetGroup(::miHoYo::HYG::AI::NpcSpecialTopicGroupId F91819856C862CCF)
		{
			return ((::miHoYo::HYG::AI::NpcSpecialTopicGroup*(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicGroupId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG_GETGROUP_OFFSET))(this, F91819856C862CCF);
		}
	};
}
