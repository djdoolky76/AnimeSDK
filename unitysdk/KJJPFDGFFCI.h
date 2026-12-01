#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define KJJPFDGFFCI_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x15B6BA00)
#define KJJPFDGFFCI_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x15B6BD60)
#define KJJPFDGFFCI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B6B9F0)

inline static constexpr unsigned int KJJPFDGFFCI_TypeDefinitionIndex = 50458;

class KJJPFDGFFCI : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + KJJPFDGFFCI__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KJJPFDGFFCI_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KJJPFDGFFCI_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
