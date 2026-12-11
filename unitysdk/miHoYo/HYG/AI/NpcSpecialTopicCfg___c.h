#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::AI { class NpcSpecialTopicEntry; }

#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA305DF0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA305E30)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCFG___C__SYNCHRONIZENPCS_B__7_0_OFFSET UNITYSDK_OFFSET(0xA305E40)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicCfg___c_TypeDefinitionIndex = 24556;

	class NpcSpecialTopicCfg___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::AI::NpcSpecialTopicEntry*>** StaticGet___9__7_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::AI::NpcSpecialTopicEntry*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialTopicCfg___c_TypeDefinitionIndex)->GetStaticField(0xA110, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialTopicCfg___c_TypeDefinitionIndex)->GetStaticField(0xA118, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SynchronizeNpcs_b__7_0(::miHoYo::HYG::AI::NpcSpecialTopicEntry* BF834F5665C88EA2, ::miHoYo::HYG::AI::NpcSpecialTopicEntry* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicEntry*, ::miHoYo::HYG::AI::NpcSpecialTopicEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCFG___C__SYNCHRONIZENPCS_B__7_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
