#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class StoreTabInfoBase;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define STOREUICFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xAEF1C40)
#define STOREUICFG_GETSTORETABINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0xAEF1D90)
#define STOREUICFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAEF1CE0)
#define STOREUICFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAEF1B40)
#define STOREUICFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF1D00)

inline static constexpr unsigned int StoreUICfg_TypeDefinitionIndex = 647;

class StoreUICfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::StoreTabInfoBase*>* packetTabInfos; // 0x10
	::System::UInt32 storeId; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STOREUICFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + STOREUICFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + STOREUICFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STOREUICFG_GET_KEY_OFFSET))(this);
	}

	::StoreTabInfoBase* GetStoreTabInfoByIndex(::System::Int32 A49D34EC4D431153)
	{
		return ((::StoreTabInfoBase*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STOREUICFG_GETSTORETABINFOBYINDEX_OFFSET))(this, A49D34EC4D431153);
	}
};
