#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MUSICSHEETCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x89E7070)
#define MUSICSHEETCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89E6F20)
#define MUSICSHEETCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x89E6E80)

inline static constexpr unsigned int MusicSheetCfg_TypeDefinitionIndex = 20127;

class MusicSheetCfg : public ::System::Object
{
public:
	::System::UInt32 id; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* name; // 0x18
	::System::String* desc; // 0x20
	::System::Single judgeTolerance; // 0x28
	::System::Single ringAppearLeadTime; // 0x2C
	::System::Collections::Generic::List_1<::System::Object*>* notes; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MUSICSHEETCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MUSICSHEETCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MUSICSHEETCFG_GETMAINKEY_OFFSET))(this);
	}
};
