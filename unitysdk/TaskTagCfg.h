#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define TASKTAGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xC69D0A0)
#define TASKTAGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC69CF80)
#define TASKTAGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC69D140)

inline static constexpr unsigned int TaskTagCfg_TypeDefinitionIndex = 13742;

class TaskTagCfg : public ::System::Object
{
public:
	::System::String* description; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* taskIds; // 0x18
	::System::UInt32 tagId; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTAGCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TASKTAGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTAGCFG_GETMAINKEY_OFFSET))(this);
	}
};
