#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BACKPACKFILTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xD2F9D10)
#define BACKPACKFILTERCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD2F9C60)
#define BACKPACKFILTERCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2F9DB0)
#define BACKPACKFILTERCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD2F9C80)

inline static constexpr unsigned int BackPackFilterCfg_TypeDefinitionIndex = 18011;

class BackPackFilterCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* FilterDatas; // 0x10
	::Proto::BackPackType backPackType; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACKPACKFILTERCFG__CTOR_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BACKPACKFILTERCFG_GET_KEY_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BACKPACKFILTERCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BACKPACKFILTERCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
