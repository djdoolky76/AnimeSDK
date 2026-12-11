#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcPartnerStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define NPCPARTNERINSTRUCTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB004B10)
#define NPCPARTNERINSTRUCTIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB004BB0)
#define NPCPARTNERINSTRUCTIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB004AC0)

inline static constexpr unsigned int NpcPartnerInstructionCfg_TypeDefinitionIndex = 5866;

class NpcPartnerInstructionCfg : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* instructionState; // 0x18
	::System::String* iconPath; // 0x20
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isUnlock; // 0x28
	::miHoYo::HYG::Localization::TextMapContent* instructionName; // 0x30
	::System::String* instructionIconPath; // 0x38
	::System::UInt32 instructionId; // 0x40
	::Proto::NpcPartnerStatus instructionType; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCPARTNERINSTRUCTIONCFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCPARTNERINSTRUCTIONCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCPARTNERINSTRUCTIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
