#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMOIAKIBMC.h"
#include "unitysdk/BMMOIAKIBMC_INOBNCOPDOM.h"
#include "unitysdk/ECIJHMJPMFJ_LNEPDPKJPJG.h"
#include "unitysdk/MGEKAMGBCCL.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HFFOKPAKMHL;
namespace MoleMole::Config { class ConfigHollowCameraDrag; }

#define ECIJHMJPMFJ_CIAPABEHKCM_OFFSET UNITYSDK_OFFSET(0x154B3A00)
#define ECIJHMJPMFJ_EHOPIPGOHPB_OFFSET UNITYSDK_OFFSET(0x154B3BE0)
#define ECIJHMJPMFJ_FFNMGHMCFMO_OFFSET UNITYSDK_OFFSET(0x154B39F0)
#define ECIJHMJPMFJ_FMNJHHFDIKG_OFFSET UNITYSDK_OFFSET(0x154B3ED0)
#define ECIJHMJPMFJ_HGDPNOPDLEB_OFFSET UNITYSDK_OFFSET(0x154B3C40)
#define ECIJHMJPMFJ_IGAKJLJGGHA_OFFSET UNITYSDK_OFFSET(0x154B3F30)
#define ECIJHMJPMFJ_OKBDKDGLHAE_OFFSET UNITYSDK_OFFSET(0x154B3A80)
#define ECIJHMJPMFJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154B3A10)
#define ECIJHMJPMFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x154B3EC0)

inline static constexpr unsigned int ECIJHMJPMFJ_TypeDefinitionIndex = 65368;

class ECIJHMJPMFJ : public ::BMMOIAKIBMC
{
public:
	::MoleMole::Config::ConfigHollowCameraDrag* PIOEOIDKOIK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ__CTOR_OFFSET))(this);
	}

	::BMMOIAKIBMC_INOBNCOPDOM FFNMGHMCFMO()
	{
		return ((::BMMOIAKIBMC_INOBNCOPDOM(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ_FFNMGHMCFMO_OFFSET))(this);
	}

	::System::Boolean CIAPABEHKCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ_CIAPABEHKCM_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ_PJOICDKBJKE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::HFFOKPAKMHL* OKBDKDGLHAE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::HFFOKPAKMHL*(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ_OKBDKDGLHAE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::System::Boolean HGDPNOPDLEB(::System::Single JIFKLPMPILA, ::System::Single BPKIIIDFJAN, ::MoleMole::UICameraAtom LIDHGAKPLJG, ::MoleMole::UICameraAtom HCBPNBALCGF, ::MGEKAMGBCCL& KFDENPFLIEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom, ::MGEKAMGBCCL&))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ_HGDPNOPDLEB_OFFSET))(this, JIFKLPMPILA, BPKIIIDFJAN, LIDHGAKPLJG, HCBPNBALCGF, KFDENPFLIEI);
	}

	::System::Boolean FMNJHHFDIKG(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::MoleMole::UICameraAtom JCDFFNBNOJL, ::MoleMole::UICameraAtom KCKPGINALFP, ::MGEKAMGBCCL& PMCFFHCDIPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom, ::MGEKAMGBCCL&))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ_FMNJHHFDIKG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL);
	}

	::System::Void EHOPIPGOHPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ_EHOPIPGOHPB_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 IGAKJLJGGHA(::ECIJHMJPMFJ_LNEPDPKJPJG NLFEFHMPNOO)
	{
		return ((::UnityEngine::Vector3(*)(::ECIJHMJPMFJ_LNEPDPKJPJG))((::PBYTE)hIl2Cpp + ECIJHMJPMFJ_IGAKJLJGGHA_OFFSET))(NLFEFHMPNOO);
	}
};
