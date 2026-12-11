#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NPCPERSONAGAMEREWARDITEMNAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1FA2A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NPCPERSONAGAMEREWARDITEMNAME_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC1FA0F0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NPCPERSONAGAMEREWARDITEMNAME__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FA0E0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NPCPERSONAGAMEREWARDITEMNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1FA3C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_NPCPersonaGameRewardItemName_TypeDefinitionIndex = 11947;

	class DialogEffect_NPCPersonaGameRewardItemName : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::Boolean isDynamic; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 id; // 0x14
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configVarId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NPCPERSONAGAMEREWARDITEMNAME__CTOR_OFFSET))(this);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NPCPERSONAGAMEREWARDITEMNAME_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NPCPERSONAGAMEREWARDITEMNAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NPCPERSONAGAMEREWARDITEMNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
