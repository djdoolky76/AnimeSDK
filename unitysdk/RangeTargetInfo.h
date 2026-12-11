#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class TrackPosInfo;

#define RANGETARGETINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA05F3C0)
#define RANGETARGETINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA05F4F0)
#define RANGETARGETINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA05F4E0)

inline static constexpr unsigned int RangeTargetInfo_TypeDefinitionIndex = 2437;

class RangeTargetInfo : public ::TrackingInfoBase
{
public:
	::System::Int32 hash; // 0x18
	::System::Single range; // 0x1C
	::TrackPosInfo* posInfo; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RANGETARGETINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + RANGETARGETINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + RANGETARGETINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
