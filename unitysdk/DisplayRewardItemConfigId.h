#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DisplayRewardItemBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define DISPLAYREWARDITEMCONFIGID_GETITEMID_OFFSET UNITYSDK_OFFSET(0xC8A91F0)
#define DISPLAYREWARDITEMCONFIGID_GETMAXNUM_OFFSET UNITYSDK_OFFSET(0xC8A9140)
#define DISPLAYREWARDITEMCONFIGID_GETMINNUM_OFFSET UNITYSDK_OFFSET(0xC8A8FB0)
#define DISPLAYREWARDITEMCONFIGID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8A9050)
#define DISPLAYREWARDITEMCONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0xC8A9130)
#define DISPLAYREWARDITEMCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8A91E0)

inline static constexpr unsigned int DisplayRewardItemConfigId_TypeDefinitionIndex = 14678;

class DisplayRewardItemConfigId : public ::DisplayRewardItemBase
{
public:
	::System::UInt32 maxNum; // 0x10
	::System::UInt32 minNum; // 0x14
	::System::UInt32 itemId; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGID__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMinNum()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGID_GETMINNUM_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMaxNum()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGID_GETMAXNUM_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 GetItemId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGID_GETITEMID_OFFSET))(this);
	}
};
