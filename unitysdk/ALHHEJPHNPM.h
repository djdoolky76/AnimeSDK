#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ALHHEJPHNPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20D2BA70)
#define ALHHEJPHNPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20D2B9A0)
#define ALHHEJPHNPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20D2B800)
#define ALHHEJPHNPM__CTOR_OFFSET UNITYSDK_OFFSET(0x20D2BA60)

inline static constexpr unsigned int ALHHEJPHNPM_TypeDefinitionIndex = 100454;

class ALHHEJPHNPM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x20
	::UnityEngine::UI::Text* DOAPALGAOOJ; // 0x28
	::UnityEngine::UI::Text* FKBJHIPAGFE; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHHEJPHNPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALHHEJPHNPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALHHEJPHNPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHHEJPHNPM_OOMHGIGLFKE_OFFSET))(this);
	}
};
