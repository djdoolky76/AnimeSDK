#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAINBBCOOIN.h"
#include "unitysdk/GFFJFFCMDGN.h"

namespace MoleMole { class UIViewModelReference; }

#define BJKNGHHDLFC_CHHFHCIHEEN_OFFSET UNITYSDK_OFFSET(0x153E64E0)
#define BJKNGHHDLFC_CLEAN_OFFSET UNITYSDK_OFFSET(0x153E6140)
#define BJKNGHHDLFC_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x153E64F0)
#define BJKNGHHDLFC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x153E6220)
#define BJKNGHHDLFC_MNGEDEIHDNP_OFFSET UNITYSDK_OFFSET(0x153E6210)
#define BJKNGHHDLFC_NFJHEHAKPOK_OFFSET UNITYSDK_OFFSET(0x153E6590)
#define BJKNGHHDLFC_NFPFMOAPNCK_OFFSET UNITYSDK_OFFSET(0x153E6580)
#define BJKNGHHDLFC_PJOBLMHPCPM_OFFSET UNITYSDK_OFFSET(0x153E62D0)
#define BJKNGHHDLFC__CTOR_OFFSET UNITYSDK_OFFSET(0x153E6200)

inline static constexpr unsigned int BJKNGHHDLFC_TypeDefinitionIndex = 67009;

class BJKNGHHDLFC : public ::DAINBBCOOIN
{
public:
	::MoleMole::UIViewModelReference* _ENKBHHAICKE_k__BackingField; // 0x20
	::GFFJFFCMDGN _DIAGPNDHKIJ_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKNGHHDLFC__CTOR_OFFSET))(this);
	}

	::System::Void Clean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKNGHHDLFC_CLEAN_OFFSET))(this);
	}

	::System::Void MNGEDEIHDNP(::GFFJFFCMDGN HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + BJKNGHHDLFC_MNGEDEIHDNP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::UIViewModelReference* AAEEPHGGMFM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIViewModelReference*))((::PBYTE)hIl2Cpp + BJKNGHHDLFC_KBMCCJFGBFI_OFFSET))(this, AAEEPHGGMFM);
	}

	::GFFJFFCMDGN CHHFHCIHEEN()
	{
		return ((::GFFJFFCMDGN(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKNGHHDLFC_CHHFHCIHEEN_OFFSET))(this);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKNGHHDLFC_FNKCHFGNBFD_OFFSET))(this);
	}

	::System::Void NFPFMOAPNCK(::MoleMole::UIViewModelReference* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIViewModelReference*))((::PBYTE)hIl2Cpp + BJKNGHHDLFC_NFPFMOAPNCK_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIViewModelReference* NFJHEHAKPOK()
	{
		return ((::MoleMole::UIViewModelReference*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKNGHHDLFC_NFJHEHAKPOK_OFFSET))(this);
	}

	static ::GFFJFFCMDGN PJOBLMHPCPM(::MoleMole::UIViewModelReference* AAEEPHGGMFM)
	{
		return ((::GFFJFFCMDGN(*)(::MoleMole::UIViewModelReference*))((::PBYTE)hIl2Cpp + BJKNGHHDLFC_PJOBLMHPCPM_OFFSET))(AAEEPHGGMFM);
	}
};
