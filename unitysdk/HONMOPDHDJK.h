#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define HONMOPDHDJK_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x19CF13D0)
#define HONMOPDHDJK_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x19CF1440)
#define HONMOPDHDJK__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF13C0)

inline static constexpr unsigned int HONMOPDHDJK_TypeDefinitionIndex = 52851;

class HONMOPDHDJK : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + HONMOPDHDJK__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HONMOPDHDJK_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HONMOPDHDJK_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
