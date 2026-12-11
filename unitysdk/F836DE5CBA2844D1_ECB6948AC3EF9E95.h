#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMusicRankCfg.h"

#define F836DE5CBA2844D1_ECB6948AC3EF9E95_A3999922A91B77BB_OFFSET UNITYSDK_OFFSET(0xB2BDA20)
#define F836DE5CBA2844D1_ECB6948AC3EF9E95__CTOR_OFFSET UNITYSDK_OFFSET(0xB2B65E0)

inline static constexpr unsigned int F836DE5CBA2844D1_ECB6948AC3EF9E95_TypeDefinitionIndex = 6951;

class F836DE5CBA2844D1_ECB6948AC3EF9E95 : public ::System::Object
{
public:
	::System::UInt32 B5B5722472CFCB48; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F836DE5CBA2844D1_ECB6948AC3EF9E95__CTOR_OFFSET))(this);
	}

	::System::Boolean A3999922A91B77BB(::miHoYo::HYG::ExcelData::BMusicRankCfg AE218F7B6DB3A24C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BMusicRankCfg))((::PBYTE)hIl2Cpp + F836DE5CBA2844D1_ECB6948AC3EF9E95_A3999922A91B77BB_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
