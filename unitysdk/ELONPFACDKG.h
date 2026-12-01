#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define ELONPFACDKG_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x1730F060)
#define ELONPFACDKG_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x1730F560)
#define ELONPFACDKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1730F050)

inline static constexpr unsigned int ELONPFACDKG_TypeDefinitionIndex = 40408;

class ELONPFACDKG : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + ELONPFACDKG__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELONPFACDKG_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELONPFACDKG_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
