#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NPCNHOMKFMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136A4860)
#define NPCNHOMKFMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136A46F0)
#define NPCNHOMKFMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136A4430)
#define NPCNHOMKFMI__CTOR_OFFSET UNITYSDK_OFFSET(0x136A4850)

inline static constexpr unsigned int NPCNHOMKFMI_TypeDefinitionIndex = 96679;

class NPCNHOMKFMI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PBFHFNDHNIK; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::GameObject* BELADGPACOJ; // 0x30
	::EBCLJGKEICM* MILKOOFAGAK; // 0x38
	::UnityEngine::GameObject* GAEPGPIBBBC; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KCHDGEOLKLO; // 0x50
	::FBHGBBPGIDE* MDBKAPMJEML; // 0x58
	::FBHGBBPGIDE* NGLKJEPPPNL; // 0x60
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x68
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x70
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCNHOMKFMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPCNHOMKFMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPCNHOMKFMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCNHOMKFMI_OOMHGIGLFKE_OFFSET))(this);
	}
};
