#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ELPIBKBCKHM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12F2B400)
#define ELPIBKBCKHM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12F2B240)
#define ELPIBKBCKHM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12F2AF70)
#define ELPIBKBCKHM__CTOR_OFFSET UNITYSDK_OFFSET(0x12F2B3F0)

inline static constexpr unsigned int ELPIBKBCKHM_TypeDefinitionIndex = 58056;

class ELPIBKBCKHM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* HDCEKKOHMEG; // 0x18
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x20
	::UnityEngine::Animation* CEGIPMGNKMJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x30
	::FBHGBBPGIDE* HIENJOHIIGA; // 0x38
	::FBHGBBPGIDE* IIELAEHKADM; // 0x40
	::FBHGBBPGIDE* INBNMPPNHHP; // 0x48
	::FBHGBBPGIDE* HFBNJOIJBJG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x58
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x60
	::FBHGBBPGIDE* NJLHLFNNHDH; // 0x68
	::UnityEngine::Animation* IBBMHIKDLOG; // 0x70
	::FBHGBBPGIDE* JNKIEFIGFEG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELPIBKBCKHM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELPIBKBCKHM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELPIBKBCKHM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELPIBKBCKHM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
