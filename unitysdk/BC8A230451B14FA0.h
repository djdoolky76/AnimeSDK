#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"

namespace miHoYo::HYG { class EffectBudgetConfig; }

#define BC8A230451B14FA0_A560C54ADB2A7DEC_OFFSET UNITYSDK_OFFSET(0xCCB0C00)
#define BC8A230451B14FA0_AB96B97F87C4FBA7_OFFSET UNITYSDK_OFFSET(0xCCB08F0)
#define BC8A230451B14FA0_B129D49B37D1C389_OFFSET UNITYSDK_OFFSET(0xCCB06B0)
#define BC8A230451B14FA0_EBA7A5A362AC51EE_OFFSET UNITYSDK_OFFSET(0xCCB07F0)
#define BC8A230451B14FA0_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCCB0CA0)
#define BC8A230451B14FA0_F819065C1608F23E_OFFSET UNITYSDK_OFFSET(0xCCB0A50)
#define BC8A230451B14FA0_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCCB09B0)
#define BC8A230451B14FA0__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB0BF0)

inline static constexpr unsigned int BC8A230451B14FA0_TypeDefinitionIndex = 15940;

class BC8A230451B14FA0 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::miHoYo::HYG::EffectBudgetConfig* FC5DBCD28652AF26; // 0x10
	::System::Single F014FDDFC0B7212F; // 0x18
	::System::Boolean A2A832618EA72584; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 BEFA9F61E8D70A16; // 0x20
	::System::UInt32 F104FA60AB44475B; // 0x24
	::miHoYo::HYG::EPlatformEnum B52CA3AB1335CA6C; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC8A230451B14FA0__CTOR_OFFSET))(this);
	}

	::System::Void B129D49B37D1C389()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC8A230451B14FA0_B129D49B37D1C389_OFFSET))(this);
	}

	::miHoYo::HYG::EffectBudgetConfig* EBA7A5A362AC51EE()
	{
		return ((::miHoYo::HYG::EffectBudgetConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC8A230451B14FA0_EBA7A5A362AC51EE_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC8A230451B14FA0_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void AB96B97F87C4FBA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC8A230451B14FA0_AB96B97F87C4FBA7_OFFSET))(this);
	}

	static ::miHoYo::HYG::EffectBudgetConfig* F819065C1608F23E()
	{
		return ((::miHoYo::HYG::EffectBudgetConfig*(*)())((::PBYTE)hIl2Cpp + BC8A230451B14FA0_F819065C1608F23E_OFFSET))();
	}

	static ::System::Single A560C54ADB2A7DEC()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BC8A230451B14FA0_A560C54ADB2A7DEC_OFFSET))();
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC8A230451B14FA0_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
