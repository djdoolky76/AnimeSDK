#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class OptionItem;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BITEMOPTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x89419C0)
#define BITEMOPTIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8941A60)
#define BITEMOPTIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8941BA0)

inline static constexpr unsigned int BItemOptionCfg_TypeDefinitionIndex = 19808;

class BItemOptionCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OptionItem*>* options; // 0x10
	::System::String* des; // 0x18
	::System::String* name; // 0x20
	::System::UInt32 stacknum; // 0x28
	::System::Int32 id; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BITEMOPTIONCFG__CTOR_OFFSET))(this);
	}

	::System::Int32 GetMainKey()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BITEMOPTIONCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BITEMOPTIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
