#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiAchieveCfg.h"

namespace System { class String; }

#define F84634D659D5D585_EFC5C143EDFDD2FC_A06C15BC34BC05C5_OFFSET UNITYSDK_OFFSET(0xB841A30)
#define F84634D659D5D585_EFC5C143EDFDD2FC__CTOR_OFFSET UNITYSDK_OFFSET(0xB840D80)

inline static constexpr unsigned int F84634D659D5D585_EFC5C143EDFDD2FC_TypeDefinitionIndex = 9079;

class F84634D659D5D585_EFC5C143EDFDD2FC : public ::System::Object
{
public:
	::miHoYo::HYG::ExcelData::BLeMiAchieveCfg FED2C7A3A1FEB9EA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F84634D659D5D585_EFC5C143EDFDD2FC__CTOR_OFFSET))(this);
	}

	::System::String* A06C15BC34BC05C5()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F84634D659D5D585_EFC5C143EDFDD2FC_A06C15BC34BC05C5_OFFSET))(this);
	}
};
