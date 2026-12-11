#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcPaidItemsTopicCategory.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/NpcPaidItemsTopicKey.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::AI { class NpcPaidItemsTopicEntry; }
namespace miHoYo::HYG::AI { class NpcPaidItemsTopicGroup; }

#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_ADDTOPIC_OFFSET UNITYSDK_OFFSET(0xA7C1EF0)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_CATEGORYNAME_OFFSET UNITYSDK_OFFSET(0xA7C4070)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_GETGROUP_OFFSET UNITYSDK_OFFSET(0xA7C20E0)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7C3120)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_SYNCHRONIZENPCS_OFFSET UNITYSDK_OFFSET(0xA7C21B0)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_TRYGETTOPIC_OFFSET UNITYSDK_OFFSET(0xA7C3420)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_TRYVALIDATE_OFFSET UNITYSDK_OFFSET(0xA7C36F0)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA7C3250)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcPaidItemsTopicCfg_TypeDefinitionIndex = 3023;

	class NpcPaidItemsTopicCfg : public ::System::Object
	{
	public:
		// static const ::System::String* ResourcePath; // 0x0
		::miHoYo::HYG::AI::NpcPaidItemsTopicGroup* clothing; // 0x10
		::miHoYo::HYG::AI::NpcPaidItemsTopicGroup* furniture; // 0x18
		::miHoYo::HYG::AI::NpcPaidItemsTopicGroup* hair; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* npcNames; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG__CTOR_OFFSET))(this);
		}

		::System::Void AddTopic(::miHoYo::HYG::AI::NpcPaidItemsTopicCategory AF949F9195C8A1B0, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* B6965D4F761F2133)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcPaidItemsTopicCategory, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_ADDTOPIC_OFFSET))(this, AF949F9195C8A1B0, B6965D4F761F2133);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::NpcPaidItemsTopicGroup* GetGroup(::miHoYo::HYG::AI::NpcPaidItemsTopicCategory AF949F9195C8A1B0)
		{
			return ((::miHoYo::HYG::AI::NpcPaidItemsTopicGroup*(*)(::PVOID, ::miHoYo::HYG::AI::NpcPaidItemsTopicCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_GETGROUP_OFFSET))(this, AF949F9195C8A1B0);
		}

		::System::Void SynchronizeNpcs(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* B6965D4F761F2133)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_SYNCHRONIZENPCS_OFFSET))(this, B6965D4F761F2133);
		}

		::System::Boolean TryGetTopic(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcPaidItemsTopicKey A4976DFCF4542F84, ::miHoYo::HYG::AI::NpcPaidItemsTopicEntry*& E452966C8FF04908)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::AI::NpcPaidItemsTopicKey, ::miHoYo::HYG::AI::NpcPaidItemsTopicEntry*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_TRYGETTOPIC_OFFSET))(this, B5E838D11F7E6DA5, A4976DFCF4542F84, E452966C8FF04908);
		}

		::System::Boolean TryValidate(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_TRYVALIDATE_OFFSET))(this, BF2D9C596B514F72);
		}

		static ::System::String* CategoryName(::miHoYo::HYG::AI::NpcPaidItemsTopicCategory AF949F9195C8A1B0)
		{
			return ((::System::String*(*)(::miHoYo::HYG::AI::NpcPaidItemsTopicCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG_CATEGORYNAME_OFFSET))(AF949F9195C8A1B0);
		}
	};
}
