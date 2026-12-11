#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BagShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class PacketDefSortTypeCfg;
class PacketExtendSortTypeCfg;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PACKETSORTCFG_CLEAR_OFFSET UNITYSDK_OFFSET(0xA1A19F0)
#define PACKETSORTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xA1A1950)
#define PACKETSORTCFG_GETSORTTYPECFGS_OFFSET UNITYSDK_OFFSET(0xA1A1650)
#define PACKETSORTCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA1A1820)
#define PACKETSORTCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA1A1930)
#define PACKETSORTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1A16F0)
#define PACKETSORTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA1A1870)

inline static constexpr unsigned int PacketSortCfg_TypeDefinitionIndex = 24056;

class PacketSortCfg : public ::System::Object
{
public:
	::PacketDefSortTypeCfg* defSortTypeCfg; // 0x10
	::System::Collections::Generic::List_1<::PacketExtendSortTypeCfg*>* packetSortTypes; // 0x18
	::miHoYo::HYG::BagShowType bagShowType; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTCFG__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::PacketExtendSortTypeCfg*>* GetSortTypeCfgs()
	{
		return ((::System::Collections::Generic::List_1<::PacketExtendSortTypeCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTCFG_GETSORTTYPECFGS_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETSORTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTCFG_GET_DESC_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTCFG_GET_KEY_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void Clear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTCFG_CLEAR_OFFSET))(this);
	}
};
