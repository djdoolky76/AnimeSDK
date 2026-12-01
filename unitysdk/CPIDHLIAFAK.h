#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMOIAKIBMC.h"
#include "unitysdk/BMMOIAKIBMC_INOBNCOPDOM.h"
#include "unitysdk/MGEKAMGBCCL.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class HFFOKPAKMHL;
namespace MoleMole::Config { class ConfigHollowCameraShake; }

#define CPIDHLIAFAK_CIAPABEHKCM_OFFSET UNITYSDK_OFFSET(0x196295C0)
#define CPIDHLIAFAK_EDLDNADBFJJ_OFFSET UNITYSDK_OFFSET(0x19629AF0)
#define CPIDHLIAFAK_EPLFNKJJMAB_OFFSET UNITYSDK_OFFSET(0x19629B00)
#define CPIDHLIAFAK_FFNMGHMCFMO_OFFSET UNITYSDK_OFFSET(0x196295B0)
#define CPIDHLIAFAK_FMNJHHFDIKG_OFFSET UNITYSDK_OFFSET(0x19629B10)
#define CPIDHLIAFAK_HGDPNOPDLEB_OFFSET UNITYSDK_OFFSET(0x196299A0)
#define CPIDHLIAFAK_OKBDKDGLHAE_OFFSET UNITYSDK_OFFSET(0x19629640)
#define CPIDHLIAFAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x196295D0)
#define CPIDHLIAFAK__CTOR_OFFSET UNITYSDK_OFFSET(0x19629AE0)

inline static constexpr unsigned int CPIDHLIAFAK_TypeDefinitionIndex = 93247;

class CPIDHLIAFAK : public ::BMMOIAKIBMC
{
public:
	::MoleMole::Config::ConfigHollowCameraShake* _AGJHHNIICMC_k__BackingField; // 0x78
	::System::Single PIDKENPFMMC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIDHLIAFAK__CTOR_OFFSET))(this);
	}

	::BMMOIAKIBMC_INOBNCOPDOM FFNMGHMCFMO()
	{
		return ((::BMMOIAKIBMC_INOBNCOPDOM(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIDHLIAFAK_FFNMGHMCFMO_OFFSET))(this);
	}

	::System::Boolean CIAPABEHKCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIDHLIAFAK_CIAPABEHKCM_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + CPIDHLIAFAK_PJOICDKBJKE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::HFFOKPAKMHL* OKBDKDGLHAE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::HFFOKPAKMHL*(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + CPIDHLIAFAK_OKBDKDGLHAE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::System::Boolean HGDPNOPDLEB(::System::Single JIFKLPMPILA, ::System::Single BPKIIIDFJAN, ::MoleMole::UICameraAtom LIDHGAKPLJG, ::MoleMole::UICameraAtom HCBPNBALCGF, ::MGEKAMGBCCL& KFDENPFLIEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom, ::MGEKAMGBCCL&))((::PBYTE)hIl2Cpp + CPIDHLIAFAK_HGDPNOPDLEB_OFFSET))(this, JIFKLPMPILA, BPKIIIDFJAN, LIDHGAKPLJG, HCBPNBALCGF, KFDENPFLIEI);
	}

	::System::Void EDLDNADBFJJ(::MoleMole::Config::ConfigHollowCameraShake* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraShake*))((::PBYTE)hIl2Cpp + CPIDHLIAFAK_EDLDNADBFJJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::ConfigHollowCameraShake* EPLFNKJJMAB()
	{
		return ((::MoleMole::Config::ConfigHollowCameraShake*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIDHLIAFAK_EPLFNKJJMAB_OFFSET))(this);
	}

	::System::Boolean FMNJHHFDIKG(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::MoleMole::UICameraAtom JCDFFNBNOJL, ::MoleMole::UICameraAtom KCKPGINALFP, ::MGEKAMGBCCL& PMCFFHCDIPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom, ::MGEKAMGBCCL&))((::PBYTE)hIl2Cpp + CPIDHLIAFAK_FMNJHHFDIKG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL);
	}
};
