#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class ENOOOEINLBC;
class JCLOKDEPJPI;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIHIPLLKPFG_ADAJEKKLNJP_OFFSET UNITYSDK_OFFSET(0x15858AC0)
#define KIHIPLLKPFG_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x15858620)
#define KIHIPLLKPFG_GNFIEBLBLBC_OFFSET UNITYSDK_OFFSET(0x158585C0)
#define KIHIPLLKPFG_HJFDJJEDKEE_OFFSET UNITYSDK_OFFSET(0x158581A0)
#define KIHIPLLKPFG_HLJDNFOKINA_OFFSET UNITYSDK_OFFSET(0x158585A0)
#define KIHIPLLKPFG_HPEJAIANOBF_OFFSET UNITYSDK_OFFSET(0x15858740)
#define KIHIPLLKPFG_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x158586B0)
#define KIHIPLLKPFG_MPEAKMOAJKA_OFFSET UNITYSDK_OFFSET(0x158585B0)
#define KIHIPLLKPFG_OKEGHHFCIFM_OFFSET UNITYSDK_OFFSET(0x15858940)
#define KIHIPLLKPFG_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x15857E80)
#define KIHIPLLKPFG_ONSTART_OFFSET UNITYSDK_OFFSET(0x15857730)
#define KIHIPLLKPFG_PBMCNDHGPPF_OFFSET UNITYSDK_OFFSET(0x15858380)
#define KIHIPLLKPFG_PCPBFCAKLFO_OFFSET UNITYSDK_OFFSET(0x15858490)
#define KIHIPLLKPFG__CTOR_OFFSET UNITYSDK_OFFSET(0x15858020)

inline static constexpr unsigned int KIHIPLLKPFG_TypeDefinitionIndex = 73639;

class KIHIPLLKPFG : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JCLOKDEPJPI*>* OPLKJJMBJHP; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JCLOKDEPJPI*>* AHGNJFPAAKK; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JCLOKDEPJPI*>* FGJMGIFAPFM; // 0x28
	::JCLOKDEPJPI* _PPOAANOAIMM_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHIPLLKPFG__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_ONSHUTDOWN_OFFSET))(this);
	}

	::JCLOKDEPJPI* HJFDJJEDKEE(::System::Int32 NLKLMGCIKFF)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_HJFDJJEDKEE_OFFSET))(this, NLKLMGCIKFF);
	}

	::System::Void HLJDNFOKINA(::JCLOKDEPJPI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_HLJDNFOKINA_OFFSET))(this, HNKPIJBBEMN);
	}

	::JCLOKDEPJPI* MPEAKMOAJKA()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_MPEAKMOAJKA_OFFSET))(this);
	}

	::System::Boolean GNFIEBLBLBC(::ENOOOEINLBC* HBHNKKCKGEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENOOOEINLBC*))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_GNFIEBLBLBC_OFFSET))(this, HBHNKKCKGEC);
	}

	::System::Int32 PBMCNDHGPPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_PBMCNDHGPPF_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PCPBFCAKLFO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_PCPBFCAKLFO_OFFSET))(this);
	}

	::System::Void HPEJAIANOBF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_HPEJAIANOBF_OFFSET))(this, JKPKOLGAMFD);
	}

	::JCLOKDEPJPI* OKEGHHFCIFM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_OKEGHHFCIFM_OFFSET))(this, BIOCAHKFBAA);
	}

	::JCLOKDEPJPI* ADAJEKKLNJP(::System::Int32 KEHKNOGKFGJ)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIHIPLLKPFG_ADAJEKKLNJP_OFFSET))(this, KEHKNOGKFGJ);
	}
};
