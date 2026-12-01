#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EEOIHNOKEBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144561D0)
#define EEOIHNOKEBO_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x14456130)
#define EEOIHNOKEBO_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x144560B0)
#define EEOIHNOKEBO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14455F80)
#define EEOIHNOKEBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14455C70)
#define EEOIHNOKEBO__CTOR_OFFSET UNITYSDK_OFFSET(0x14456120)

inline static constexpr unsigned int EEOIHNOKEBO_TypeDefinitionIndex = 69922;

class EEOIHNOKEBO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MIKKHMLDKJE; // 0x18
	::FBHGBBPGIDE* AKGKMLCCBJJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NOLDLHFCCFP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CCIBKBIBJLI; // 0x30
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x38
	::FBHGBBPGIDE* AJNNGLHFPIN; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KLGNFMPMNAB; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x58
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x60
	::FBHGBBPGIDE* HKFPAAIIGMD; // 0x68
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x70
	::UnityEngine::GameObject* MAEFKALGJPG; // 0x78
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* MAKKMBPCBHN; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* KPBIGLMLNGA; // 0x90
	::UnityEngine::GameObject* KGGALMIAIFH; // 0x98
	::UnityEngine::RectTransform* FALMEJKMJJA; // 0xA0
	::UnityEngine::Transform* LABNACFKFHF; // 0xA8
	::UnityEngine::UI::Text* AGAKAPBCCBH; // 0xB0
	::UnityEngine::Transform* MMBJHPFEMKH; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOIHNOKEBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEOIHNOKEBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + EEOIHNOKEBO_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + EEOIHNOKEBO_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEOIHNOKEBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOIHNOKEBO_OOMHGIGLFKE_OFFSET))(this);
	}
};
