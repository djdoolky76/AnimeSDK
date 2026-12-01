#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWorkBenchInterKnotNoteTutorialWidgetController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define FKCHOJPBJAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15743DF0)
#define FKCHOJPBJAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15743D20)
#define FKCHOJPBJAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15743B80)
#define FKCHOJPBJAD__CTOR_OFFSET UNITYSDK_OFFSET(0x15743DE0)

inline static constexpr unsigned int FKCHOJPBJAD_TypeDefinitionIndex = 49667;

class FKCHOJPBJAD : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* PDFDEPJJOHP; // 0x18
	::UnityEngine::UI::Extension::UITabButtonGroup* BOKONIKPPJI; // 0x20
	::UnityEngine::Animation* BAGGKFGDFGJ; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIWorkBenchInterKnotNoteTutorialWidgetController*>* HGCJDNPGALC; // 0x30
	::UnityEngine::RectTransform* EPIOAOLGHPH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCHOJPBJAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKCHOJPBJAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCHOJPBJAD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKCHOJPBJAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
