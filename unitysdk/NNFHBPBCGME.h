#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NNFHBPBCGME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A2F0D0)
#define NNFHBPBCGME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A2F040)
#define NNFHBPBCGME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A2EE60)
#define NNFHBPBCGME__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2F0C0)

inline static constexpr unsigned int NNFHBPBCGME_TypeDefinitionIndex = 75174;

class NNFHBPBCGME : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x20
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x28
	::UnityEngine::RectTransform* KKDJNJDHJDJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x38
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PDFOCMPCFGM; // 0x48
	::UnityEngine::RectTransform* PFJNOLNEMKO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFHBPBCGME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNFHBPBCGME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFHBPBCGME_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNFHBPBCGME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
