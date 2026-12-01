#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define NIDNFGACHGN_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x10D857E0)
#define NIDNFGACHGN_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x10D85E80)
#define NIDNFGACHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x10D857D0)

inline static constexpr unsigned int NIDNFGACHGN_TypeDefinitionIndex = 69679;

class NIDNFGACHGN : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + NIDNFGACHGN__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIDNFGACHGN_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIDNFGACHGN_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
