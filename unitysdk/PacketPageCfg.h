#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BagShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class PacketTabInfoBase;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PACKETPAGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x9EEBC70)
#define PACKETPAGECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9EEBDC0)
#define PACKETPAGECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x9EEBD10)
#define PACKETPAGECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EEBB50)
#define PACKETPAGECFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9EEBD30)

inline static constexpr unsigned int PacketPageCfg_TypeDefinitionIndex = 23336;

class PacketPageCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PacketTabInfoBase*>* packetTabInfos; // 0x10
	::miHoYo::HYG::BagShowType bagShowType; // 0x18
	::System::Boolean isSearchEnabled; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETPAGECFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETPAGECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETPAGECFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETPAGECFG_GET_KEY_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETPAGECFG_GET_DESC_OFFSET))(this);
	}
};
