#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReactionCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define AAFC6C4FDACF50A0_A175F6EF1CF26E52_OFFSET UNITYSDK_OFFSET(0xA75B290)
#define AAFC6C4FDACF50A0_B7A94F13E1497D40_OFFSET UNITYSDK_OFFSET(0xA75B070)
#define AAFC6C4FDACF50A0_E84D856B834733BB_OFFSET UNITYSDK_OFFSET(0xA75B180)

inline static constexpr unsigned int AAFC6C4FDACF50A0_TypeDefinitionIndex = 2905;

class AAFC6C4FDACF50A0 : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayTags::GameplayTag B7A94F13E1497D40(::miHoYo::HYG::ExcelData::BReactionCfg A8BA3DF72DCA74F3)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::ExcelData::BReactionCfg))((::PBYTE)hIl2Cpp + AAFC6C4FDACF50A0_B7A94F13E1497D40_OFFSET))(A8BA3DF72DCA74F3);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag E84D856B834733BB(::miHoYo::HYG::ExcelData::BReactionCfg A8BA3DF72DCA74F3)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::ExcelData::BReactionCfg))((::PBYTE)hIl2Cpp + AAFC6C4FDACF50A0_E84D856B834733BB_OFFSET))(A8BA3DF72DCA74F3);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag A175F6EF1CF26E52(::miHoYo::HYG::ExcelData::BReactionCfg A8BA3DF72DCA74F3)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::ExcelData::BReactionCfg))((::PBYTE)hIl2Cpp + AAFC6C4FDACF50A0_A175F6EF1CF26E52_OFFSET))(A8BA3DF72DCA74F3);
	}
};
