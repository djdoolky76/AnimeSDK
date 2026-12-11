#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BZoneRuleCfg.h"

class E35EC5E5215FD927;
namespace miHoYo::HYG::Zone { class ZoneRuleCollection; }

#define E35EC5E5215FD927_FD2842208C887606_BB6551F43D07EC75_OFFSET UNITYSDK_OFFSET(0xD254940)
#define E35EC5E5215FD927_FD2842208C887606__CTOR_OFFSET UNITYSDK_OFFSET(0xD250350)

inline static constexpr unsigned int E35EC5E5215FD927_FD2842208C887606_TypeDefinitionIndex = 17742;

class E35EC5E5215FD927_FD2842208C887606 : public ::System::Object
{
public:
	::miHoYo::HYG::ExcelData::BZoneRuleCfg A9FF222B598023D1; // 0x10
	::E35EC5E5215FD927* BC616BB28EA26010; // 0x20
	::System::UInt32 E18C7E0CCDF91FB1; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E35EC5E5215FD927_FD2842208C887606__CTOR_OFFSET))(this);
	}

	::System::Void BB6551F43D07EC75(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 E60C781D5FF2FD9B, ::miHoYo::HYG::Zone::ZoneRuleCollection* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::miHoYo::HYG::Zone::ZoneRuleCollection*))((::PBYTE)hIl2Cpp + E35EC5E5215FD927_FD2842208C887606_BB6551F43D07EC75_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, E60C781D5FF2FD9B, F01894C7D94557FD);
	}
};
