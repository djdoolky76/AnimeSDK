#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class OutlineEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NLCLDHNCKAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xE545130)
#define NLCLDHNCKAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xE545060)
#define NLCLDHNCKAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xE544D00)
#define NLCLDHNCKAL__CTOR_OFFSET UNITYSDK_OFFSET(0xE545120)

inline static constexpr unsigned int NLCLDHNCKAL_TypeDefinitionIndex = 86268;

class NLCLDHNCKAL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LKDKKOKAEKA; // 0x18
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MKEMLEMLICO; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::MoleMole::NotificationBadgeEx* GAFFAOAEMNJ; // 0x40
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EJIGDILCDIN; // 0x50
	::MoleMole::MonoGamepadSelectable* DBDHBIMMDKN; // 0x58
	::UnityEngine::RectTransform* AADGDOAEBGO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KMECLNIGNKL; // 0x68
	::JCDKDPFBJEG* HBEAJPKBJPN; // 0x70
	::UnityEngine::UI::OutlineEx* BDDMKGHEPEF; // 0x78
	::FBHGBBPGIDE* OIFPCKOECFI; // 0x80
	::UnityEngine::GameObject* PMEMCLNHDJD; // 0x88
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x90
	::UnityEngine::GameObject* APPEKLFMKFL; // 0x98
	::UnityEngine::UI::OutlineEx* MLDKOJOGIGB; // 0xA0
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLDHNCKAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLCLDHNCKAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLCLDHNCKAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCLDHNCKAL_OOMHGIGLFKE_OFFSET))(this);
	}
};
