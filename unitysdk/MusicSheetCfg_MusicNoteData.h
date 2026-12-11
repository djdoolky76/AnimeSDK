#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MUSICSHEETCFG_MUSICNOTEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89E7110)
#define MUSICSHEETCFG_MUSICNOTEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x89E71E0)

inline static constexpr unsigned int MusicSheetCfg_MusicNoteData_TypeDefinitionIndex = 20126;

class MusicSheetCfg_MusicNoteData : public ::System::Object
{
public:
	::System::Single timestamp; // 0x10
	::System::Int32 keyPosition; // 0x14
	::System::UInt32 wwiseEventId; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MUSICSHEETCFG_MUSICNOTEDATA__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MUSICSHEETCFG_MUSICNOTEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
