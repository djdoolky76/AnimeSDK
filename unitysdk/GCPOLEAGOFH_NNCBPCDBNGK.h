#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define GCPOLEAGOFH_NNCBPCDBNGK_EHLMMJAEKBH_OFFSET UNITYSDK_OFFSET(0x13B82950)
#define GCPOLEAGOFH_NNCBPCDBNGK_IEHBLGHHLJG_OFFSET UNITYSDK_OFFSET(0x13B82920)
#define GCPOLEAGOFH_NNCBPCDBNGK_KKGMBOJEDPA_OFFSET UNITYSDK_OFFSET(0x13B82930)
#define GCPOLEAGOFH_NNCBPCDBNGK_MLFDCFCEDKB_OFFSET UNITYSDK_OFFSET(0x13B82940)
#define GCPOLEAGOFH_NNCBPCDBNGK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13B82750)
#define GCPOLEAGOFH_NNCBPCDBNGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B82600)
#define GCPOLEAGOFH_NNCBPCDBNGK__CTOR_OFFSET UNITYSDK_OFFSET(0x13B82890)

inline static constexpr unsigned int GCPOLEAGOFH_NNCBPCDBNGK_TypeDefinitionIndex = 41634;

class GCPOLEAGOFH_NNCBPCDBNGK : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* GDBLLGMEMNL; // 0x0
	// static const ::System::String* NKIHJAAECHG; // 0x0
	::MoleMole::UIGeneralButtonController* _LPKGEEMKHEE_k__BackingField; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* _IBLDJPKICPF_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_NNCBPCDBNGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_NNCBPCDBNGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::MoleMole::UIGeneralButtonController* IEHBLGHHLJG()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_NNCBPCDBNGK_IEHBLGHHLJG_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_NNCBPCDBNGK_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void KKGMBOJEDPA(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_NNCBPCDBNGK_KKGMBOJEDPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* MLFDCFCEDKB()
	{
		return ((::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_NNCBPCDBNGK_MLFDCFCEDKB_OFFSET))(this);
	}

	::System::Void EHLMMJAEKBH(::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_NNCBPCDBNGK_EHLMMJAEKBH_OFFSET))(this, HNKPIJBBEMN);
	}
};
