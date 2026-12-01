#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PIAKAJOCBEM.h"

#define PHAAANMNDLB_ELCMGGOEJME_BBKMAJDKALH_OFFSET UNITYSDK_OFFSET(0x20A79500)
#define PHAAANMNDLB_ELCMGGOEJME__CTOR_OFFSET UNITYSDK_OFFSET(0x20A786E0)

inline static constexpr unsigned int PHAAANMNDLB_ELCMGGOEJME_TypeDefinitionIndex = 99078;

class PHAAANMNDLB_ELCMGGOEJME : public ::System::Object
{
public:
	::System::UInt64 HJCGMCBJIIM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHAAANMNDLB_ELCMGGOEJME__CTOR_OFFSET))(this);
	}

	::System::Boolean BBKMAJDKALH(::PIAKAJOCBEM NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::PIAKAJOCBEM))((::PBYTE)hIl2Cpp + PHAAANMNDLB_ELCMGGOEJME_BBKMAJDKALH_OFFSET))(this, NLIGAOIEMNM);
	}
};
