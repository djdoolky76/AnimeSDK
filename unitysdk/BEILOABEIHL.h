#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BEILOABEIHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17FC0230)
#define BEILOABEIHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17FC00F0)
#define BEILOABEIHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17FBFE20)
#define BEILOABEIHL__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC0220)

inline static constexpr unsigned int BEILOABEIHL_TypeDefinitionIndex = 85299;

class BEILOABEIHL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KONMOMPCPIA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DNJBLMIMBBJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HCMJGOCBNJM; // 0x28
	::UnityEngine::RectTransform* MPAICJEBOCD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OAJEGAKIFDP; // 0x38
	::EBCLJGKEICM* MANJAHKBPEA; // 0x40
	::EBCLJGKEICM* DGKGMKGHIMJ; // 0x48
	::EBCLJGKEICM* JEKBBLDPCFD; // 0x50
	::EBCLJGKEICM* OGOOADMNGMJ; // 0x58
	::FBHGBBPGIDE* HMOLDLOFLPL; // 0x60
	::UnityEngine::RectTransform* EAIJPGHEIBJ; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IAOBLCPEHLN; // 0x70
	::EBCLJGKEICM* BDKLNBNILKK; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* FBMIJAKPMFN; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEILOABEIHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEILOABEIHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEILOABEIHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEILOABEIHL_OOMHGIGLFKE_OFFSET))(this);
	}
};
