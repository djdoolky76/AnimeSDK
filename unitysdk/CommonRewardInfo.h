#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RewardInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define COMMONREWARDINFO_GETREWARDID_OFFSET UNITYSDK_OFFSET(0xB72F7B0)
#define COMMONREWARDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB72F850)
#define COMMONREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB72F920)
#define COMMONREWARDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB72F910)

inline static constexpr unsigned int CommonRewardInfo_TypeDefinitionIndex = 8606;

class CommonRewardInfo : public ::RewardInfoBase
{
public:
	::System::UInt32 rewardId; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONREWARDINFO__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetRewardId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONREWARDINFO_GETREWARDID_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + COMMONREWARDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + COMMONREWARDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
