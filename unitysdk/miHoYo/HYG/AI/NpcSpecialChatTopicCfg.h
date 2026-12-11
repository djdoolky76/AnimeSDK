#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicCfg.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::AI { class NpcSpecialFunctionalNpcRule; }

#define MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG_GET_ISFEEDBACK_OFFSET UNITYSDK_OFFSET(0xBCBCEB0)
#define MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCBCEC0)
#define MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG_TRYVALIDATE_OFFSET UNITYSDK_OFFSET(0xBCBCAB0)
#define MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBCE20)
#define MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCBCAA0)
#define MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG___IFIXBASEPROXY_TRYVALIDATE_OFFSET UNITYSDK_OFFSET(0xBCBCE10)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialChatTopicCfg_TypeDefinitionIndex = 10459;

	class NpcSpecialChatTopicCfg : public ::miHoYo::HYG::AI::NpcSpecialTopicCfg
	{
	public:
		// static const ::System::String* ResourcePath; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialFunctionalNpcRule*>* functionalNpcRules; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean TryValidate(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG_TRYVALIDATE_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Boolean __iFixBaseProxy_TryValidate(::System::String*& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG___IFIXBASEPROXY_TRYVALIDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_IsFeedback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG_GET_ISFEEDBACK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALCHATTOPICCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
