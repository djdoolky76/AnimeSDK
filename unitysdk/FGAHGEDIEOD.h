#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FGAHGEDIEOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17B815A0)
#define FGAHGEDIEOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17B81510)
#define FGAHGEDIEOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17B81360)
#define FGAHGEDIEOD__CTOR_OFFSET UNITYSDK_OFFSET(0x17B81590)

inline static constexpr unsigned int FGAHGEDIEOD_TypeDefinitionIndex = 83910;

class FGAHGEDIEOD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JEFHHBLHABE; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::UnityEngine::RectTransform* GALFJCKMJNF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAHGEDIEOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGAHGEDIEOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAHGEDIEOD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGAHGEDIEOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
