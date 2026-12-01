#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BinaryBundleLib/Runtime/BinaryBundleFileEntryInfo.h"
#include "unitysdk/MHLGHKNOGIC.h"
#include "unitysdk/PIBBNOMDGNO.h"

class GGDKENLNMCH;
class LFHFCAAFDEJ;
class PAGEIDPOKEP;
namespace System { class Object; }

#define AFNAEEHHBNG_AHHAMONCAGP_OFFSET UNITYSDK_OFFSET(0x1FC6E900)
#define AFNAEEHHBNG_BBGKIHGKLEI_OFFSET UNITYSDK_OFFSET(0x1FC6D160)
#define AFNAEEHHBNG_BJOJNHKLOEA_OFFSET UNITYSDK_OFFSET(0x1FC6EBD0)
#define AFNAEEHHBNG_DMDEPEBFAMC_OFFSET UNITYSDK_OFFSET(0x1FC6E750)
#define AFNAEEHHBNG_FCFFDJIPMLC_OFFSET UNITYSDK_OFFSET(0x1FC6E020)
#define AFNAEEHHBNG_FLNMGGGFHDC_OFFSET UNITYSDK_OFFSET(0x1FC6E7D0)
#define AFNAEEHHBNG_IBKLOEMIKGM_OFFSET UNITYSDK_OFFSET(0x1FC6EC70)
#define AFNAEEHHBNG_OEIEPLAGMNL_OFFSET UNITYSDK_OFFSET(0x1FC6D4A0)
#define AFNAEEHHBNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6D0E0)

inline static constexpr unsigned int AFNAEEHHBNG_TypeDefinitionIndex = 35024;

class AFNAEEHHBNG : public ::MHLGHKNOGIC
{
public:
	::GGDKENLNMCH* MLNLPADEHLK; // 0x48
	::LFHFCAAFDEJ* LDPJHJPMPMP; // 0x50
	::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo DIOMONCKFFI; // 0x58

	::System::Void _ctor(::PAGEIDPOKEP* FJKFBLDGGNE, ::System::Int64 ILGDGCAFACF, ::PIBBNOMDGNO IBCFHHIGMCB, ::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo DFBLPJPAEKB)
	{
		return ((::System::Void(*)(::PVOID, ::PAGEIDPOKEP*, ::System::Int64, ::PIBBNOMDGNO, ::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo))((::PBYTE)hIl2Cpp + AFNAEEHHBNG__CTOR_OFFSET))(this, FJKFBLDGGNE, ILGDGCAFACF, IBCFHHIGMCB, DFBLPJPAEKB);
	}

	::System::Object* BBGKIHGKLEI()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNAEEHHBNG_BBGKIHGKLEI_OFFSET))(this);
	}

	::System::Void OEIEPLAGMNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNAEEHHBNG_OEIEPLAGMNL_OFFSET))(this);
	}

	::System::Void FCFFDJIPMLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNAEEHHBNG_FCFFDJIPMLC_OFFSET))(this);
	}

	::System::Void FLNMGGGFHDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNAEEHHBNG_FLNMGGGFHDC_OFFSET))(this);
	}

	::System::Void AHHAMONCAGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNAEEHHBNG_AHHAMONCAGP_OFFSET))(this);
	}

	::System::Void DMDEPEBFAMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNAEEHHBNG_DMDEPEBFAMC_OFFSET))(this);
	}

	::System::Void BJOJNHKLOEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNAEEHHBNG_BJOJNHKLOEA_OFFSET))(this);
	}

	::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo IBKLOEMIKGM()
	{
		return ((::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNAEEHHBNG_IBKLOEMIKGM_OFFSET))(this);
	}
};
