#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/StaticTipsType.h"

#define F1C76740DE54C55D_LUATIPSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBB6C9C0)

inline static constexpr unsigned int F1C76740DE54C55D_LuaTipsInfo_TypeDefinitionIndex = 10060;

class F1C76740DE54C55D_LuaTipsInfo : public ::System::Object
{
public:
	::System::UInt64 tipId; // 0x10
	::System::UInt64 targetGuid; // 0x18
	::miHoYo::HYG::StaticTipsType tipsType; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F1C76740DE54C55D_LUATIPSINFO__CTOR_OFFSET))(this);
	}
};
