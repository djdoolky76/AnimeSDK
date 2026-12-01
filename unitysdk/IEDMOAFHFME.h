#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIABLineupCampItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define IEDMOAFHFME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x155FCF80)
#define IEDMOAFHFME_NMFOJCFEEFL_OFFSET UNITYSDK_OFFSET(0x155FCC70)
#define IEDMOAFHFME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x155FCE60)
#define IEDMOAFHFME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x155FC8F0)
#define IEDMOAFHFME__CTOR_OFFSET UNITYSDK_OFFSET(0x155FCF70)

inline static constexpr unsigned int IEDMOAFHFME_TypeDefinitionIndex = 82882;

class IEDMOAFHFME : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::BAMNBJMCMFE* ABEFPPMOMKE; // 0x20
	::MoleMole::MonoGamepadTabButtonGroup* IMBGGFOGOIA; // 0x28
	::EBCLJGKEICM* HFHDEGJPFJD; // 0x30
	::EBCLJGKEICM* JHBMDLNNABN; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIABLineupCampItemWidgetController*>* FCBJOPGHMMJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* OHFFAHADNGK; // 0x48
	::BAMNBJMCMFE* OFAEKALBKAH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x58
	::UnityEngine::UI::Extension::UITabButton* LNONILEOGEC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ICJPCICMCID; // 0x70
	::UnityEngine::RectTransform* LJAHKIJEKLA; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x80
	::EBCLJGKEICM* ENJMMILOCHL; // 0x88
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* NGHKEDOCFCN; // 0x90
	::UnityEngine::UI::Extension::UITabButton* CHIDOJGINBC; // 0x98
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDMOAFHFME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEDMOAFHFME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDMOAFHFME_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEDMOAFHFME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* NMFOJCFEEFL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEDMOAFHFME_NMFOJCFEEFL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
