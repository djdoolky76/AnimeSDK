#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define FDFEEFGPMFL_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x1BB07D80)
#define FDFEEFGPMFL_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x1BB07DF0)
#define FDFEEFGPMFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB07D70)

inline static constexpr unsigned int FDFEEFGPMFL_TypeDefinitionIndex = 45160;

class FDFEEFGPMFL : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + FDFEEFGPMFL__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FDFEEFGPMFL_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FDFEEFGPMFL_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
