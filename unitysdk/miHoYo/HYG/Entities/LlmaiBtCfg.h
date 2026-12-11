#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmaiInterruptRule.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }
namespace miHoYo::HYG::Entities { class LlmSubstateCfg; }
namespace miHoYo::HYG::Entities { class LlmaiQueryCfg; }

#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB506FE0)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xB506A60)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_ENABLEBT_OFFSET UNITYSDK_OFFSET(0xB506FB0)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0xB5068A0)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_ISQUERYCFG_OFFSET UNITYSDK_OFFSET(0xB506960)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_ISQUERYDECISION_OFFSET UNITYSDK_OFFSET(0xB506910)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_SHOWANYCFG_OFFSET UNITYSDK_OFFSET(0xB506FA0)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_SHOWBTDETAIL_OFFSET UNITYSDK_OFFSET(0xB507080)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_SHOWBT_OFFSET UNITYSDK_OFFSET(0xB506E80)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_SHOWQUERY_OFFSET UNITYSDK_OFFSET(0xB5073D0)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5071C0)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_NPCNAMEFORDESC_OFFSET UNITYSDK_OFFSET(0xB506D90)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB5074F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiBtCfg_TypeDefinitionIndex = 7731;

	class LlmaiBtCfg : public ::System::Object
	{
	public:
		// static const ::System::String* QueryCate; // 0x0
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::System::String* cate; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* limitNpcs; // 0x28
		::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* bt; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* args; // 0x38
		::System::Int32 priority; // 0x40
		::System::Boolean canInterruptSameLevel; // 0x44
		::System::Boolean ignoreAbility; // 0x45
		::System::Boolean isReaction; // 0x46
		::System::Boolean canRunReaction; // 0x47
		::miHoYo::HYG::Entities::LlmaiInterruptRule interruptRule; // 0x48
		::System::Boolean allowSync; // 0x4C
		::System::Byte _padding1[0x3];
		::System::Int32 delayCancel; // 0x50
		::System::Boolean disablePerception; // 0x54
		::System::Byte _padding2[0x3];
		::miHoYo::HYG::Entities::LlmaiQueryCfg* queryCfg; // 0x58
		::miHoYo::HYG::Entities::LlmSubstateCfg* subStateCfg; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Enable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_ENABLE_OFFSET))(this);
		}

		::System::Boolean get_IsQueryCfg()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_ISQUERYCFG_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_DESC_OFFSET))(this);
		}

		static ::System::String* NpcNameForDesc(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_NPCNAMEFORDESC_OFFSET))(B5E838D11F7E6DA5);
		}

		::System::Boolean get_ShowBt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_SHOWBT_OFFSET))(this);
		}

		::System::Boolean get_EnableBt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_ENABLEBT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get_ShowBtDetail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_SHOWBTDETAIL_OFFSET))(this);
		}

		::System::Boolean get_ShowAnyCfg()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_SHOWANYCFG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_ShowQuery()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_SHOWQUERY_OFFSET))(this);
		}

		::System::Boolean get_IsQueryDecision()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_GET_ISQUERYDECISION_OFFSET))(this);
		}
	};
}
