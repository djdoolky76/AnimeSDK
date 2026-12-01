#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/ONLCAOFPEGP.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class AnimCurveParam; }

#define CKIGLHCFMCB_PAANFNNDPBB_FAJMCILJMHB_OFFSET UNITYSDK_OFFSET(0x41B030)
#define CKIGLHCFMCB_PAANFNNDPBB_FJDGIHGKPEE_OFFSET UNITYSDK_OFFSET(0x405540)
#define CKIGLHCFMCB_PAANFNNDPBB_HEPCPPMKGDO_OFFSET UNITYSDK_OFFSET(0x7EFE00)
#define CKIGLHCFMCB_PAANFNNDPBB_HLGIAPBJIMM_OFFSET UNITYSDK_OFFSET(0x7BC490)
#define CKIGLHCFMCB_PAANFNNDPBB_KFKDEAMFMHD_OFFSET UNITYSDK_OFFSET(0x7EFDF0)
#define CKIGLHCFMCB_PAANFNNDPBB_LPDKPGDFDCF_OFFSET UNITYSDK_OFFSET(0x760690)
#define CKIGLHCFMCB_PAANFNNDPBB_NODNPFEGNIJ_OFFSET UNITYSDK_OFFSET(0x396C60)
#define CKIGLHCFMCB_PAANFNNDPBB_OJAJPBBNONH_OFFSET UNITYSDK_OFFSET(0x420DD0)
#define CKIGLHCFMCB_PAANFNNDPBB_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x7EFDE0)
#define CKIGLHCFMCB_PAANFNNDPBB_PPMOANFPADG_OFFSET UNITYSDK_OFFSET(0x396F90)

inline static constexpr unsigned int CKIGLHCFMCB_PAANFNNDPBB_TypeDefinitionIndex = 58145;

struct alignas(8) CKIGLHCFMCB_PAANFNNDPBB
{
	::MoleMole::UICameraAtom _CBHKANEBKFN_k__BackingField; // 0x10
	::MoleMole::Config::AnimCurveParam* _JACJBEAOCAF_k__BackingField; // 0x30
	::MoleMole::Config::AnimCurveParam* _KKHPJCAEBAE_k__BackingField; // 0x38
	::MoleMole::Config::AnimCurveParam* _HMIIOBBBLDH_k__BackingField; // 0x40
	::ONLCAOFPEGP _CFIEBMGMMID_k__BackingField; // 0x48

	::ONLCAOFPEGP PBNLNLFPBHJ()
	{
		return ((::ONLCAOFPEGP(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Void LPDKPGDFDCF(::MoleMole::Config::AnimCurveParam* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimCurveParam*))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_LPDKPGDFDCF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NODNPFEGNIJ(::MoleMole::UICameraAtom HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_NODNPFEGNIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KFKDEAMFMHD(::ONLCAOFPEGP HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ONLCAOFPEGP))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_KFKDEAMFMHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HEPCPPMKGDO(::MoleMole::Config::AnimCurveParam* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimCurveParam*))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_HEPCPPMKGDO_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::AnimCurveParam* OJAJPBBNONH()
	{
		return ((::MoleMole::Config::AnimCurveParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_OJAJPBBNONH_OFFSET))(this);
	}

	::MoleMole::Config::AnimCurveParam* FAJMCILJMHB()
	{
		return ((::MoleMole::Config::AnimCurveParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_FAJMCILJMHB_OFFSET))(this);
	}

	::MoleMole::UICameraAtom PPMOANFPADG()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_PPMOANFPADG_OFFSET))(this);
	}

	::System::Void HLGIAPBJIMM(::MoleMole::Config::AnimCurveParam* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimCurveParam*))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_HLGIAPBJIMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::AnimCurveParam* FJDGIHGKPEE()
	{
		return ((::MoleMole::Config::AnimCurveParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIGLHCFMCB_PAANFNNDPBB_FJDGIHGKPEE_OFFSET))(this);
	}
};
