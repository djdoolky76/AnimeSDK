#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJNOKMGLNGI.h"
#include "unitysdk/MIHAEFNANEF_DLKAONJNANM.h"

class NEKFOIHINDP;

#define MIHAEFNANEF_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x15679FE0)
#define MIHAEFNANEF_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x15679F40)
#define MIHAEFNANEF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15679720)
#define MIHAEFNANEF_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15679870)
#define MIHAEFNANEF_ONKJPADICJK_OFFSET UNITYSDK_OFFSET(0x15679A70)
#define MIHAEFNANEF_PPMDPLOCEPI_OFFSET UNITYSDK_OFFSET(0x15679940)
#define MIHAEFNANEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15679F30)

inline static constexpr unsigned int MIHAEFNANEF_TypeDefinitionIndex = 82003;

class MIHAEFNANEF : public ::EJNOKMGLNGI
{
public:
	::NEKFOIHINDP* PFEMIKDCPMD; // 0x10
	::System::Single BMGAOLMLILC; // 0x18
	::System::Single CDBCDNAINOI; // 0x1C
	::MIHAEFNANEF_DLKAONJNANM ILCFFLMNMEC; // 0x20
	::System::Single LHIEAJNDPDF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHAEFNANEF__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::NEKFOIHINDP* ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + MIHAEFNANEF_KBMCCJFGBFI_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHAEFNANEF_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHAEFNANEF_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PPMDPLOCEPI(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHAEFNANEF_PPMDPLOCEPI_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void DMFHPOFELKA(::NEKFOIHINDP* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + MIHAEFNANEF_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ONKJPADICJK(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHAEFNANEF_ONKJPADICJK_OFFSET))(this, HILCHFMJCHO);
	}
};
