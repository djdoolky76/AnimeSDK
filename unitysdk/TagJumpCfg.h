#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define TAGJUMPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xD407860)
#define TAGJUMPCFG_GETVALUEDROPDOWNITEM_OFFSET UNITYSDK_OFFSET(0xD406FE0)
#define TAGJUMPCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD406FA0)
#define TAGJUMPCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD407950)
#define TAGJUMPCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD407760)
#define TAGJUMPCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD407900)

inline static constexpr unsigned int TagJumpCfg_TypeDefinitionIndex = 18434;

class TagJumpCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* sourceCfgIds; // 0x10
	::System::UInt32 tag; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGJUMPCFG__CTOR_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGJUMPCFG_GET_DESC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetValueDropdownItem()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGJUMPCFG_GETVALUEDROPDOWNITEM_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TAGJUMPCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGJUMPCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGJUMPCFG_GET_KEY_OFFSET))(this);
	}
};
