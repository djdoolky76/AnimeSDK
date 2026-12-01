#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IEGHLKDPAIL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C60CF0)
#define IEGHLKDPAIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C60BF0)
#define IEGHLKDPAIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C60930)
#define IEGHLKDPAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x13C60CE0)

inline static constexpr unsigned int IEGHLKDPAIL_TypeDefinitionIndex = 88627;

class IEGHLKDPAIL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FIOAKBFJFLP; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x30
	::MoleMole::NotificationBadgeEx* JADFJMJKCLJ; // 0x38
	::UnityEngine::RectTransform* DJCKONHNPBG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NOHOIGDJHIC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MJGHJLEBLKO; // 0x58
	::FBHGBBPGIDE* ALAGKAKGAAG; // 0x60
	::EBCLJGKEICM* ECCJGONCNJJ; // 0x68
	::UnityEngine::RectTransform* GALFJCKMJNF; // 0x70
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NBFPDBHBCLO; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGHLKDPAIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEGHLKDPAIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEGHLKDPAIL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGHLKDPAIL_OOMHGIGLFKE_OFFSET))(this);
	}
};
