#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define STORETABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8DB46F0)
#define STORETABCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8DB46E0)

inline static constexpr unsigned int StoreTabCfg_TypeDefinitionIndex = 21289;

class StoreTabCfg : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::System::UInt32 id; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABCFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABCFG_GETMAINKEY_OFFSET))(this);
	}
};
