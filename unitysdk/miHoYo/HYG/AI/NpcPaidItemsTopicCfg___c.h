#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::AI { class NpcPaidItemsTopicEntry; }

#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA7C4150)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA7C4190)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG___C__SYNCHRONIZENPCS_B__8_0_OFFSET UNITYSDK_OFFSET(0xA7C41A0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcPaidItemsTopicCfg___c_TypeDefinitionIndex = 3022;

	class NpcPaidItemsTopicCfg___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcPaidItemsTopicCfg___c_TypeDefinitionIndex)->GetStaticField(0xA930, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::AI::NpcPaidItemsTopicEntry*>** StaticGet___9__8_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::AI::NpcPaidItemsTopicEntry*>**)Il2CppClass::FromTypeDefinitionIndex(NpcPaidItemsTopicCfg___c_TypeDefinitionIndex)->GetStaticField(0xA938, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SynchronizeNpcs_b__8_0(::miHoYo::HYG::AI::NpcPaidItemsTopicEntry* BF834F5665C88EA2, ::miHoYo::HYG::AI::NpcPaidItemsTopicEntry* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::AI::NpcPaidItemsTopicEntry*, ::miHoYo::HYG::AI::NpcPaidItemsTopicEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICCFG___C__SYNCHRONIZENPCS_B__8_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
