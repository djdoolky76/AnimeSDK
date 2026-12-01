#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define MOPAGFLCGGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12786550)
#define MOPAGFLCGGN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x127863E0)
#define MOPAGFLCGGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12786090)
#define MOPAGFLCGGN__CTOR_OFFSET UNITYSDK_OFFSET(0x12786540)

inline static constexpr unsigned int MOPAGFLCGGN_TypeDefinitionIndex = 73121;

class MOPAGFLCGGN : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::UnityEngine::CanvasGroup* JPAPOHIOBMC; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* MDBKAPMJEML; // 0x30
	::UnityEngine::UI::Button* DBIFPLCPPIB; // 0x38
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x40
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* DKEFOLFMPAE; // 0x48
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x50
	::UnityEngine::UI::Button* PMGIEEMJHIM; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x60
	::UnityEngine::UI::Button* OOEFFNHLOAH; // 0x68
	::FBHGBBPGIDE* JKFOIGCIODM; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* JMONPDLKCAO; // 0x78
	::FBHGBBPGIDE* KLHNKMNPOEE; // 0x80
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* CFJJNFBOOBD; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* FEJCDDBCFMK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOPAGFLCGGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOPAGFLCGGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOPAGFLCGGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOPAGFLCGGN_OOMHGIGLFKE_OFFSET))(this);
	}
};
