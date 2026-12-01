#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJILIIPCIIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B53F20)
#define JJILIIPCIIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B53CF0)
#define JJILIIPCIIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B538F0)
#define JJILIIPCIIG__CTOR_OFFSET UNITYSDK_OFFSET(0x16B53F10)

inline static constexpr unsigned int JJILIIPCIIG_TypeDefinitionIndex = 90557;

class JJILIIPCIIG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MEACEBMDEJB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LPOPMMGFPJD; // 0x20
	::FBHGBBPGIDE* CFOHFDGFNHI; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KBBBMNGELNP; // 0x38
	::FBHGBBPGIDE* JIAAMPGGPGP; // 0x40
	::FBHGBBPGIDE* CIGIGNKFECM; // 0x48
	::FBHGBBPGIDE* HMLCJIFCMEA; // 0x50
	::MoleMole::NotificationBadgeEx* JADFJMJKCLJ; // 0x58
	::UnityEngine::RectTransform* IHBPCDIHLMF; // 0x60
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x68
	::FBHGBBPGIDE* DFNIEBCGFNL; // 0x70
	::FBHGBBPGIDE* IGDCIDFKFCC; // 0x78
	::FBHGBBPGIDE* NFJHNFANCEK; // 0x80
	::FBHGBBPGIDE* FDICCJGMGAC; // 0x88
	::FBHGBBPGIDE* MCFFDFPGPJL; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* PIKIKGPJJFA; // 0x98
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0xA0
	::FBHGBBPGIDE* CPICJOGCEOC; // 0xA8
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0xB0
	::UnityEngine::RectTransform* NPLMEOCFDGD; // 0xB8
	::FBHGBBPGIDE* KBPCFNMIHBP; // 0xC0
	::UnityEngine::RectTransform* DINCJEFEFPI; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJILIIPCIIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJILIIPCIIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJILIIPCIIG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJILIIPCIIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
