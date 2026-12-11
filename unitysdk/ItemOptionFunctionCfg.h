#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define ITEMOPTIONFUNCTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB4BBAE0)
#define ITEMOPTIONFUNCTIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4BB9B0)
#define ITEMOPTIONFUNCTIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB4BB9A0)

inline static constexpr unsigned int ItemOptionFunctionCfg_TypeDefinitionIndex = 7602;

class ItemOptionFunctionCfg : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x10
	::System::String* name; // 0x18
	::System::Boolean isNeedProtected; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 id; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ITEMOPTIONFUNCTIONCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ITEMOPTIONFUNCTIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ITEMOPTIONFUNCTIONCFG_GETMAINKEY_OFFSET))(this);
	}
};
