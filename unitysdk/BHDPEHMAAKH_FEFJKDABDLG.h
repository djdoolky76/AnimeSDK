#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BHDPEHMAAKH_FEFJKDABDLG_EMKCEGCNOMN_OFFSET UNITYSDK_OFFSET(0x15A7F2B0)
#define BHDPEHMAAKH_FEFJKDABDLG_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x15A7F2D0)
#define BHDPEHMAAKH_FEFJKDABDLG_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x15A7F2E0)
#define BHDPEHMAAKH_FEFJKDABDLG_KPKBGCJHEOB_OFFSET UNITYSDK_OFFSET(0x15A7F2C0)
#define BHDPEHMAAKH_FEFJKDABDLG_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x15A7F2F0)
#define BHDPEHMAAKH_FEFJKDABDLG_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x15A7F2A0)
#define BHDPEHMAAKH_FEFJKDABDLG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15A7F060)
#define BHDPEHMAAKH_FEFJKDABDLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A7EEF0)
#define BHDPEHMAAKH_FEFJKDABDLG__CTOR_OFFSET UNITYSDK_OFFSET(0x15A7F210)

inline static constexpr unsigned int BHDPEHMAAKH_FEFJKDABDLG_TypeDefinitionIndex = 76581;

class BHDPEHMAAKH_FEFJKDABDLG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* NILPLHOIKJH; // 0x0
	::MoleMole::UIGeneralButtonController* _NAGMBKKLNJD_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x30
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG_MFPDHKIAIJL_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* EMKCEGCNOMN()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG_EMKCEGCNOMN_OFFSET))(this);
	}

	::System::Void KPKBGCJHEOB(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG_KPKBGCJHEOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG_PBHNDPLMOKE_OFFSET))(this);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + BHDPEHMAAKH_FEFJKDABDLG_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}
};
