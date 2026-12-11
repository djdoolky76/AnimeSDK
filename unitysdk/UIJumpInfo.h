#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingJumpInfo.h"
#include "unitysdk/miHoYo/HYG/LuaUIType.h"

#define UIJUMPINFO_INVOKE_OFFSET UNITYSDK_OFFSET(0x8B8F7B0)
#define UIJUMPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8F9B0)

inline static constexpr unsigned int UIJumpInfo_TypeDefinitionIndex = 20676;

class UIJumpInfo : public ::TrackingJumpInfo
{
public:
	::System::UInt32 jumpParam; // 0x10
	::miHoYo::HYG::LuaUIType jumpUIType; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIJUMPINFO__CTOR_OFFSET))(this);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIJUMPINFO_INVOKE_OFFSET))(this);
	}
};
