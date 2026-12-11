#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BagShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BAGSHOWTYPEFILTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x9ADEBC0)
#define BAGSHOWTYPEFILTERCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x9ADEC60)
#define BAGSHOWTYPEFILTERCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9ADEAB0)
#define BAGSHOWTYPEFILTERCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADEC80)

inline static constexpr unsigned int BagShowTypeFilterCfg_TypeDefinitionIndex = 2361;

class BagShowTypeFilterCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* FilterDatas; // 0x10
	::miHoYo::HYG::BagShowType bagShowType; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGSHOWTYPEFILTERCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BAGSHOWTYPEFILTERCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGSHOWTYPEFILTERCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGSHOWTYPEFILTERCFG_GET_KEY_OFFSET))(this);
	}
};
