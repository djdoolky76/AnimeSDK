#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class CreatureTankCfg_SizeRange;
namespace HYGProtoTool { class CreatureTankConfig; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CREATURETANKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xAAD80A0)
#define CREATURETANKCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAAD7F10)
#define CREATURETANKCFG_TOPROTO_OFFSET UNITYSDK_OFFSET(0xAAD8140)
#define CREATURETANKCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAAD8710)

inline static constexpr unsigned int CreatureTankCfg_TypeDefinitionIndex = 4064;

class CreatureTankCfg : public ::System::Object
{
public:
	::CreatureTankCfg_SizeRange* sizeRange; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* unPutCreTags; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt32>* creIds; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* creTags; // 0x28
	::System::Collections::Generic::HashSet_1<::System::UInt32>* unPutCreIds; // 0x30
	::System::Collections::Generic::List_1<::System::Object*>* unPutSizeRanges; // 0x38
	::System::UInt32 id; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATURETANKCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CREATURETANKCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATURETANKCFG_GETMAINKEY_OFFSET))(this);
	}

	::HYGProtoTool::CreatureTankConfig* ToProto()
	{
		return ((::HYGProtoTool::CreatureTankConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATURETANKCFG_TOPROTO_OFFSET))(this);
	}
};
