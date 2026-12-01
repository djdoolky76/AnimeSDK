#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"
#include "unitysdk/DKBHIPOBIJC.h"

class FCLBJEMOCFP;
class LJJOGGAINIE;

#define JCJLAEIKKCA_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x14C200A0)
#define JCJLAEIKKCA_FHBKJBDCFJN_OFFSET UNITYSDK_OFFSET(0x14C201F0)
#define JCJLAEIKKCA_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x14C1FF90)
#define JCJLAEIKKCA_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x14C20160)
#define JCJLAEIKKCA_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x14C20240)
#define JCJLAEIKKCA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C1FC70)
#define JCJLAEIKKCA__CTOR_OFFSET UNITYSDK_OFFSET(0x14C20120)

inline static constexpr unsigned int JCJLAEIKKCA_TypeDefinitionIndex = 45822;

class JCJLAEIKKCA : public ::PPIELFNCOMP
{
public:
	::LJJOGGAINIE* EMGAIAIOIIP; // 0x38
	::FCLBJEMOCFP* EFKFKCKEKIJ; // 0x40
	::System::Single BGNKCAKEHEG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJLAEIKKCA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJLAEIKKCA_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJLAEIKKCA_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJLAEIKKCA_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJLAEIKKCA_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void FHBKJBDCFJN(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JCJLAEIKKCA_FHBKJBDCFJN_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJLAEIKKCA_LHNHHEDFPIK_OFFSET))(this);
	}
};
