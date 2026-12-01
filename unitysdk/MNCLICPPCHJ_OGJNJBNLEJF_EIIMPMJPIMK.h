#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

class KBKPFACDDHK;

#define MNCLICPPCHJ_OGJNJBNLEJF_EIIMPMJPIMK_NHGHEGGINFE_OFFSET UNITYSDK_OFFSET(0x1807DD50)
#define MNCLICPPCHJ_OGJNJBNLEJF_EIIMPMJPIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1807DD40)

inline static constexpr unsigned int MNCLICPPCHJ_OGJNJBNLEJF_EIIMPMJPIMK_TypeDefinitionIndex = 13986;

class MNCLICPPCHJ_OGJNJBNLEJF_EIIMPMJPIMK : public ::System::Object
{
public:
	::System::DateTime DLJDCJGOHIA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCLICPPCHJ_OGJNJBNLEJF_EIIMPMJPIMK__CTOR_OFFSET))(this);
	}

	::System::Boolean NHGHEGGINFE(::KBKPFACDDHK* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::KBKPFACDDHK*))((::PBYTE)hIl2Cpp + MNCLICPPCHJ_OGJNJBNLEJF_EIIMPMJPIMK_NHGHEGGINFE_OFFSET))(this, FAKOBNJCFFK);
	}
};
