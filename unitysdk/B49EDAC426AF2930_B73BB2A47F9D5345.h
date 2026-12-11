#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCfg.h"

namespace System { class String; }
namespace miHoYo::HYG { class StarExpressOrderClientData; }

#define B49EDAC426AF2930_B73BB2A47F9D5345_ECFD2F5FA6CED4E0_OFFSET UNITYSDK_OFFSET(0xC2804D0)
#define B49EDAC426AF2930_B73BB2A47F9D5345__CTOR_OFFSET UNITYSDK_OFFSET(0xC27E000)

inline static constexpr unsigned int B49EDAC426AF2930_B73BB2A47F9D5345_TypeDefinitionIndex = 12105;

class B49EDAC426AF2930_B73BB2A47F9D5345 : public ::System::Object
{
public:
	::miHoYo::HYG::StarExpressOrderClientData* FDAB45D7FFEA7F43; // 0x10
	::miHoYo::HYG::ExcelData::BNpcCfg A9FF222B598023D1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_B73BB2A47F9D5345__CTOR_OFFSET))(this);
	}

	::System::String* ECFD2F5FA6CED4E0()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_B73BB2A47F9D5345_ECFD2F5FA6CED4E0_OFFSET))(this);
	}
};
