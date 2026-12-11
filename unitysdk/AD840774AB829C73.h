#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCfg.h"

namespace miHoYo::HYG { class NPCJsonCfg; }

#define AD840774AB829C73_A76665BA1F735C2E_OFFSET UNITYSDK_OFFSET(0xB7F18D0)
#define AD840774AB829C73_A7C9DA3F740454C1_OFFSET UNITYSDK_OFFSET(0xB7F16E0)

inline static constexpr unsigned int AD840774AB829C73_TypeDefinitionIndex = 8981;

class AD840774AB829C73 : public ::System::Object
{
public:
	static ::miHoYo::HYG::NPCJsonCfg* A7C9DA3F740454C1(::miHoYo::HYG::ExcelData::BNpcCfg A8BA3DF72DCA74F3)
	{
		return ((::miHoYo::HYG::NPCJsonCfg*(*)(::miHoYo::HYG::ExcelData::BNpcCfg))((::PBYTE)hIl2Cpp + AD840774AB829C73_A7C9DA3F740454C1_OFFSET))(A8BA3DF72DCA74F3);
	}

	static ::miHoYo::HYG::NPCJsonCfg* A76665BA1F735C2E(::miHoYo::HYG::ExcelData::BNpcCfg A8BA3DF72DCA74F3)
	{
		return ((::miHoYo::HYG::NPCJsonCfg*(*)(::miHoYo::HYG::ExcelData::BNpcCfg))((::PBYTE)hIl2Cpp + AD840774AB829C73_A76665BA1F735C2E_OFFSET))(A8BA3DF72DCA74F3);
	}
};
