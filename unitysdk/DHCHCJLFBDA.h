#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMOIAKIBMC.h"
#include "unitysdk/BMMOIAKIBMC_INOBNCOPDOM.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class HFFOKPAKMHL;
namespace MoleMole::Config { class AnimCurveParam; }

#define DHCHCJLFBDA_CIAPABEHKCM_OFFSET UNITYSDK_OFFSET(0x192063E0)
#define DHCHCJLFBDA_FAJMCILJMHB_OFFSET UNITYSDK_OFFSET(0x12EE4550)
#define DHCHCJLFBDA_FFNMGHMCFMO_OFFSET UNITYSDK_OFFSET(0x192063D0)
#define DHCHCJLFBDA_FJDGIHGKPEE_OFFSET UNITYSDK_OFFSET(0x12EE4590)
#define DHCHCJLFBDA_HEPCPPMKGDO_OFFSET UNITYSDK_OFFSET(0x12EE45C0)
#define DHCHCJLFBDA_HLGIAPBJIMM_OFFSET UNITYSDK_OFFSET(0x12EE45B0)
#define DHCHCJLFBDA_LPDKPGDFDCF_OFFSET UNITYSDK_OFFSET(0x12EE45A0)
#define DHCHCJLFBDA_NODNPFEGNIJ_OFFSET UNITYSDK_OFFSET(0x12EE4530)
#define DHCHCJLFBDA_OJAJPBBNONH_OFFSET UNITYSDK_OFFSET(0x12EE4560)
#define DHCHCJLFBDA_OKBDKDGLHAE_OFFSET UNITYSDK_OFFSET(0x19206460)
#define DHCHCJLFBDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192063F0)
#define DHCHCJLFBDA_PPMOANFPADG_OFFSET UNITYSDK_OFFSET(0x12EE4570)
#define DHCHCJLFBDA__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE4520)

inline static constexpr unsigned int DHCHCJLFBDA_TypeDefinitionIndex = 52580;

class DHCHCJLFBDA : public ::BMMOIAKIBMC
{
public:
	::MoleMole::Config::AnimCurveParam* _JACJBEAOCAF_k__BackingField; // 0x78
	::MoleMole::Config::AnimCurveParam* _HMIIOBBBLDH_k__BackingField; // 0x80
	::MoleMole::Config::AnimCurveParam* _KKHPJCAEBAE_k__BackingField; // 0x88
	::MoleMole::UICameraAtom _CBHKANEBKFN_k__BackingField; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHCJLFBDA__CTOR_OFFSET))(this);
	}

	::BMMOIAKIBMC_INOBNCOPDOM FFNMGHMCFMO()
	{
		return ((::BMMOIAKIBMC_INOBNCOPDOM(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_FFNMGHMCFMO_OFFSET))(this);
	}

	::System::Boolean CIAPABEHKCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_CIAPABEHKCM_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_PJOICDKBJKE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::HFFOKPAKMHL* OKBDKDGLHAE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::HFFOKPAKMHL*(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_OKBDKDGLHAE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::System::Void NODNPFEGNIJ(::MoleMole::UICameraAtom HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_NODNPFEGNIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::AnimCurveParam* FAJMCILJMHB()
	{
		return ((::MoleMole::Config::AnimCurveParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_FAJMCILJMHB_OFFSET))(this);
	}

	::MoleMole::Config::AnimCurveParam* OJAJPBBNONH()
	{
		return ((::MoleMole::Config::AnimCurveParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_OJAJPBBNONH_OFFSET))(this);
	}

	::MoleMole::UICameraAtom PPMOANFPADG()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_PPMOANFPADG_OFFSET))(this);
	}

	::MoleMole::Config::AnimCurveParam* FJDGIHGKPEE()
	{
		return ((::MoleMole::Config::AnimCurveParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_FJDGIHGKPEE_OFFSET))(this);
	}

	::System::Void LPDKPGDFDCF(::MoleMole::Config::AnimCurveParam* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimCurveParam*))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_LPDKPGDFDCF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLGIAPBJIMM(::MoleMole::Config::AnimCurveParam* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimCurveParam*))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_HLGIAPBJIMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HEPCPPMKGDO(::MoleMole::Config::AnimCurveParam* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimCurveParam*))((::PBYTE)hIl2Cpp + DHCHCJLFBDA_HEPCPPMKGDO_OFFSET))(this, HNKPIJBBEMN);
	}
};
