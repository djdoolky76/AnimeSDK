#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralFilterGroupRowWidgetController; }
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }
template <typename T> class DKHLMKMHCDN_1;

#define AMCDLFECCAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE8A200)
#define AMCDLFECCAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE8A050)
#define AMCDLFECCAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE89CC0)
#define AMCDLFECCAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE8A1F0)

inline static constexpr unsigned int AMCDLFECCAE_TypeDefinitionIndex = 45947;

class AMCDLFECCAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBBHFMCBGFA; // 0x18
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0x20
	::EBCLJGKEICM* HFBKPJPFPEH; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* EHHGPIEEMGO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KEAIFABKEPI; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* PNNICJLHGEO; // 0x48
	::EBCLJGKEICM* DGOHKGOACHG; // 0x50
	::EBCLJGKEICM* NJPDDONGKCM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DAEECLPDGDJ; // 0x60
	::MoleMole::MonoGamepadNestedListDelegate* BGEEBIBBEHE; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterGroupRowWidgetController*>* MLOFLBEPLDF; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* EKEDCHKDDGE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* ANJEDPIECDL; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* PAPEOAOMBAN; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* LNJKIACNDJL; // 0x90
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* MHEIFCFCJNP; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCDLFECCAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMCDLFECCAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMCDLFECCAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCDLFECCAE_OOMHGIGLFKE_OFFSET))(this);
	}
};
