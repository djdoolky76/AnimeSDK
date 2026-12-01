#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define BNHBGNDEHHD_DEBKKFECKFB_OFFSET UNITYSDK_OFFSET(0x1747D2D0)
#define BNHBGNDEHHD_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1747D150)
#define BNHBGNDEHHD_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1747D240)
#define BNHBGNDEHHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1747CE80)
#define BNHBGNDEHHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1747D200)

inline static constexpr unsigned int BNHBGNDEHHD_TypeDefinitionIndex = 66335;

class BNHBGNDEHHD : public ::PPIELFNCOMP
{
public:
	::System::Int32 JMKEGFICJPK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBGNDEHHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBGNDEHHD_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBGNDEHHD_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBGNDEHHD_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void DEBKKFECKFB(::System::Int32 GAKGFFJGEMC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNHBGNDEHHD_DEBKKFECKFB_OFFSET))(this, GAKGFFJGEMC);
	}
};
