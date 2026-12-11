#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class PositionInfo; }

#define TRACKPOSINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEA1E20)
#define TRACKPOSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCEA1F40)
#define TRACKPOSINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEA1E10)

inline static constexpr unsigned int TrackPosInfo_TypeDefinitionIndex = 16589;

class TrackPosInfo : public ::TrackingInfoBase
{
public:
	::System::Int32 hash; // 0x18
	::System::Boolean isHideEffect; // 0x1C
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::PositionInfo* posInfo; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKPOSINFO__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKPOSINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKPOSINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
