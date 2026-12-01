#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LHJGKJMCKND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16542A40)
#define LHJGKJMCKND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16542940)
#define LHJGKJMCKND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16542530)
#define LHJGKJMCKND__CTOR_OFFSET UNITYSDK_OFFSET(0x16542A30)

inline static constexpr unsigned int LHJGKJMCKND_TypeDefinitionIndex = 50944;

class LHJGKJMCKND : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* LONMIMNOHBL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::MoleMole::MonoGamepadModule* JFODCLCKIIE; // 0x28
	::UnityEngine::GameObject* DCBKJJAKBOP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MEDINLODOLE; // 0x38
	::UnityEngine::RectTransform* NALFALKADMI; // 0x40
	::UnityEngine::GameObject* BEKPFHEKCAD; // 0x48
	::UnityEngine::GameObject* OHLLHJANICB; // 0x50
	::UnityEngine::GameObject* LLJENPAMKPF; // 0x58
	::UnityEngine::GameObject* BAJMCGOOGCM; // 0x60
	::FBHGBBPGIDE* DENONNCELMM; // 0x68
	::MoleMole::NotificationBadgeEx* DELJFJBEFLE; // 0x70
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x78
	::UnityEngine::GameObject* FCNHEJKPPJF; // 0x80
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* KEKLIPIFCDA; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* ABGGPEAGPBJ; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* KHJPKCPINJN; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* CEIILMBLHGO; // 0xA8
	::JCDKDPFBJEG* GMFAAANHCFC; // 0xB0
	::UnityEngine::GameObject* DKJEDMEMENE; // 0xB8
	::UnityEngine::GameObject* HKBGBMGIJNP; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* DLOGDPLFIEI; // 0xC8
	::UnityEngine::GameObject* CBDLKNEDOIL; // 0xD0
	::FBHGBBPGIDE* BHJFEIOACDN; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHJGKJMCKND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHJGKJMCKND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHJGKJMCKND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHJGKJMCKND_OOMHGIGLFKE_OFFSET))(this);
	}
};
