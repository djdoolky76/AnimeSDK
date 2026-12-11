#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMusicRankCfg.h"

#define F836DE5CBA2844D1_FEF78ACF40B1F5CA_B6EDDC455571E45A_OFFSET UNITYSDK_OFFSET(0xB2BDAD0)
#define F836DE5CBA2844D1_FEF78ACF40B1F5CA__CTOR_OFFSET UNITYSDK_OFFSET(0xB2BCE40)

inline static constexpr unsigned int F836DE5CBA2844D1_FEF78ACF40B1F5CA_TypeDefinitionIndex = 6952;

class F836DE5CBA2844D1_FEF78ACF40B1F5CA : public ::System::Object
{
public:
	::System::UInt32 B5B5722472CFCB48; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F836DE5CBA2844D1_FEF78ACF40B1F5CA__CTOR_OFFSET))(this);
	}

	::System::Boolean B6EDDC455571E45A(::miHoYo::HYG::ExcelData::BMusicRankCfg AE218F7B6DB3A24C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BMusicRankCfg))((::PBYTE)hIl2Cpp + F836DE5CBA2844D1_FEF78ACF40B1F5CA_B6EDDC455571E45A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
