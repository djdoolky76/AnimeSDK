#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEGPHMFPJHN.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

#define FJDJNEJFFOF_BJCEHACBHKA_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x15CDD540)
#define FJDJNEJFFOF_BJCEHACBHKA__CTOR_OFFSET UNITYSDK_OFFSET(0x15CDD530)

inline static constexpr unsigned int FJDJNEJFFOF_BJCEHACBHKA_TypeDefinitionIndex = 44752;

class FJDJNEJFFOF_BJCEHACBHKA : public ::System::Object
{
public:
	::DEGPHMFPJHN DANPLPADBPP; // 0x10
	::System::Int32 ACCDGMAKKAK; // 0x30
	::System::Boolean FLMLDPDJGOJ; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDJNEJFFOF_BJCEHACBHKA__CTOR_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI(::KFPLIBLCPLG_BILLFDAJGAF PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + FJDJNEJFFOF_BJCEHACBHKA_MHGIDGOENNI_OFFSET))(this, PHMDHAPANBN);
	}
};
