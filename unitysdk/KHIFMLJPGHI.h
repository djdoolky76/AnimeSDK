#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KHIFMLJPGHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF34CA0)
#define KHIFMLJPGHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFF34B80)
#define KHIFMLJPGHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF34930)
#define KHIFMLJPGHI__CTOR_OFFSET UNITYSDK_OFFSET(0xFF34C90)

inline static constexpr unsigned int KHIFMLJPGHI_TypeDefinitionIndex = 80692;

class KHIFMLJPGHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x28
	::FBHGBBPGIDE* BHJFEIOACDN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40
	::EBCLJGKEICM* PHLPLALBPEA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x50
	::FBHGBBPGIDE* KMEKDADPLMJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIFMLJPGHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHIFMLJPGHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIFMLJPGHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHIFMLJPGHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
