#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContentEffect; }

#define NPCSTARSEASTATUSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB97EE40)
#define NPCSTARSEASTATUSCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB97EEE0)
#define NPCSTARSEASTATUSCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB97F050)

inline static constexpr unsigned int NpcStarSeaStatusCfg_TypeDefinitionIndex = 9584;

class NpcStarSeaStatusCfg : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::System::String* actionIconPath; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::Localization::TextMapContentEffect*>* selectedEffects; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::Localization::TextMapContentEffect*>* unselectedEffects; // 0x28
	::System::String* iconPath; // 0x30
	::System::UInt32 instructionId; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCSTARSEASTATUSCFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCSTARSEASTATUSCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCSTARSEASTATUSCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
