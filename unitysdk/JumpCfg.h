#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JumpCfg_JumpSourceType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define JUMPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8D63950)
#define JUMPCFG_GETVALUEDROPDOWNITEM_OFFSET UNITYSDK_OFFSET(0x8D631D0)
#define JUMPCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D63A40)
#define JUMPCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8D639F0)

inline static constexpr unsigned int JumpCfg_TypeDefinitionIndex = 21169;

class JumpCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* sourceInfos; // 0x10
	::JumpCfg_JumpSourceType jumpSourceType; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JUMPCFG__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetValueDropdownItem()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + JUMPCFG_GETVALUEDROPDOWNITEM_OFFSET))();
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JUMPCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + JUMPCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
