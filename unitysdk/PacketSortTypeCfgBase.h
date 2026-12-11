#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define PACKETSORTTYPECFGBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD1D520)
#define PACKETSORTTYPECFGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD1D600)

inline static constexpr unsigned int PacketSortTypeCfgBase_TypeDefinitionIndex = 4982;

class PacketSortTypeCfgBase : public ::System::Object
{
public:
	::miHoYo::HYG::Localization::TextMapContent* sortTitle; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTTYPECFGBASE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETSORTTYPECFGBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
