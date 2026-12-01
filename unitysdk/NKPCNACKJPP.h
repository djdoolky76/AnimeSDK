#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define NKPCNACKJPP_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x15232800)
#define NKPCNACKJPP_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x15232B60)
#define NKPCNACKJPP__CTOR_OFFSET UNITYSDK_OFFSET(0x152327F0)

inline static constexpr unsigned int NKPCNACKJPP_TypeDefinitionIndex = 85436;

class NKPCNACKJPP : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + NKPCNACKJPP__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKPCNACKJPP_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKPCNACKJPP_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
