#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LECJINNLKMO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x135E0FF0)
#define LECJINNLKMO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x135E0F60)
#define LECJINNLKMO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135E0CD0)
#define LECJINNLKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x135E0FE0)

inline static constexpr unsigned int LECJINNLKMO_TypeDefinitionIndex = 67755;

class LECJINNLKMO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KLOEDCLBMGD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GACFMNMLHBB; // 0x20
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KGMCEFLAABD; // 0x30
	::MoleMole::NotificationBadgeEx* JADFJMJKCLJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EHHOJEDCDPH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LPOPMMGFPJD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DKNBFBKMMIO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MEACEBMDEJB; // 0x58
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x60
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* FDDGHAKGEEK; // 0x70
	::UnityEngine::RectTransform* DINCJEFEFPI; // 0x78
	::UnityEngine::RectTransform* NPLMEOCFDGD; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* KBBBMNGELNP; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECJINNLKMO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LECJINNLKMO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LECJINNLKMO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECJINNLKMO_OOMHGIGLFKE_OFFSET))(this);
	}
};
