#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HNDHCOHBEBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1601A0D0)
#define HNDHCOHBEBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1601A000)
#define HNDHCOHBEBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16019D30)
#define HNDHCOHBEBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1601A0C0)

inline static constexpr unsigned int HNDHCOHBEBH_TypeDefinitionIndex = 71797;

class HNDHCOHBEBH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NOCEEKICLPF; // 0x18
	::UnityEngine::RectTransform* OOLMPIDIBFJ; // 0x20
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::EBCLJGKEICM* HPPEKOJINNN; // 0x38
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NPBKDLJNGCJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGKHIDKHLKB; // 0x50
	::UnityEngine::RectTransform* ODPADHJBGKG; // 0x58
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NJNHOCADJNC; // 0x68
	::UnityEngine::RectTransform* IDIILGJEGCN; // 0x70
	::UnityEngine::RectTransform* PDPOBFCFPDI; // 0x78
	::MoleMole::UIGeneralButtonController* ECIHBDDGPGC; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* DFDNALBDOAH; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHCOHBEBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNDHCOHBEBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNDHCOHBEBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHCOHBEBH_OOMHGIGLFKE_OFFSET))(this);
	}
};
