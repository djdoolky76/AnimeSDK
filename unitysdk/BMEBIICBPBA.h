#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define BMEBIICBPBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16782A80)
#define BMEBIICBPBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x167829B0)
#define BMEBIICBPBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16782750)
#define BMEBIICBPBA__CTOR_OFFSET UNITYSDK_OFFSET(0x16782A70)

inline static constexpr unsigned int BMEBIICBPBA_TypeDefinitionIndex = 73681;

class BMEBIICBPBA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BEMIGEGJLBC; // 0x18
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JOBGNOMMCBD; // 0x28
	::UnityEngine::RectTransform* FCGKGGLONAD; // 0x30
	::MoleMole::UIGeneralButtonController* ELGCIAPGLII; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x40
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x48
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x50
	::UnityEngine::RectTransform* HDCEKKOHMEG; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x60
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEBIICBPBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMEBIICBPBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMEBIICBPBA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMEBIICBPBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
