#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMOIAKIBMC.h"
#include "unitysdk/BMMOIAKIBMC_INOBNCOPDOM.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MGEKAMGBCCL.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class HFFOKPAKMHL;
namespace MoleMole::Config { class ConfigHollowCameraStretchV2; }
namespace System { class String; }

#define KLJJLLFNOPI_AFJCNBDHLHP_OFFSET UNITYSDK_OFFSET(0x168D11C0)
#define KLJJLLFNOPI_CIAPABEHKCM_OFFSET UNITYSDK_OFFSET(0x168D0E50)
#define KLJJLLFNOPI_FFNMGHMCFMO_OFFSET UNITYSDK_OFFSET(0x168D0E40)
#define KLJJLLFNOPI_FMNJHHFDIKG_OFFSET UNITYSDK_OFFSET(0x168D11E0)
#define KLJJLLFNOPI_FPPGGKFFDBF_OFFSET UNITYSDK_OFFSET(0x168D11D0)
#define KLJJLLFNOPI_HGDPNOPDLEB_OFFSET UNITYSDK_OFFSET(0x168D1060)
#define KLJJLLFNOPI_IGNOACLFBFJ_OFFSET UNITYSDK_OFFSET(0x168D11A0)
#define KLJJLLFNOPI_OKBDKDGLHAE_OFFSET UNITYSDK_OFFSET(0x168D0F70)
#define KLJJLLFNOPI_PCKAGHGLGCC_OFFSET UNITYSDK_OFFSET(0x168D11B0)
#define KLJJLLFNOPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168D0E60)
#define KLJJLLFNOPI__CTOR_OFFSET UNITYSDK_OFFSET(0x168D1190)

inline static constexpr unsigned int KLJJLLFNOPI_TypeDefinitionIndex = 51224;

class KLJJLLFNOPI : public ::BMMOIAKIBMC
{
public:
	::System::String* _AAOOECOHDBE_k__BackingField; // 0x78
	::MoleMole::Config::ConfigHollowCameraStretchV2* DFNAHMOOHAH; // 0x80
	::UnityEngine::Vector3 HGMMNPPMODF; // 0x88
	::System::Boolean _FNBHJIOCMGH_k__BackingField; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJJLLFNOPI__CTOR_OFFSET))(this);
	}

	::BMMOIAKIBMC_INOBNCOPDOM FFNMGHMCFMO()
	{
		return ((::BMMOIAKIBMC_INOBNCOPDOM(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_FFNMGHMCFMO_OFFSET))(this);
	}

	::System::Boolean CIAPABEHKCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_CIAPABEHKCM_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_PJOICDKBJKE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::HFFOKPAKMHL* OKBDKDGLHAE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::HFFOKPAKMHL*(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_OKBDKDGLHAE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::System::Boolean HGDPNOPDLEB(::System::Single JIFKLPMPILA, ::System::Single BPKIIIDFJAN, ::MoleMole::UICameraAtom LIDHGAKPLJG, ::MoleMole::UICameraAtom HCBPNBALCGF, ::MGEKAMGBCCL& KFDENPFLIEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom, ::MGEKAMGBCCL&))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_HGDPNOPDLEB_OFFSET))(this, JIFKLPMPILA, BPKIIIDFJAN, LIDHGAKPLJG, HCBPNBALCGF, KFDENPFLIEI);
	}

	::System::String* IGNOACLFBFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_IGNOACLFBFJ_OFFSET))(this);
	}

	::System::Boolean PCKAGHGLGCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_PCKAGHGLGCC_OFFSET))(this);
	}

	::System::Void AFJCNBDHLHP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_AFJCNBDHLHP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FPPGGKFFDBF(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_FPPGGKFFDBF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FMNJHHFDIKG(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::MoleMole::UICameraAtom JCDFFNBNOJL, ::MoleMole::UICameraAtom KCKPGINALFP, ::MGEKAMGBCCL& PMCFFHCDIPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom, ::MGEKAMGBCCL&))((::PBYTE)hIl2Cpp + KLJJLLFNOPI_FMNJHHFDIKG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL);
	}
};
