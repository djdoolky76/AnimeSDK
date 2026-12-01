#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define ECNBEBJDFMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC69B90)
#define ECNBEBJDFMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC69AC0)
#define ECNBEBJDFMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC69860)
#define ECNBEBJDFMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC69B80)

inline static constexpr unsigned int ECNBEBJDFMN_TypeDefinitionIndex = 73790;

class ECNBEBJDFMN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MLPCNEHJFGB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LPOPMMGFPJD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PIKIKGPJJFA; // 0x28
	::EBCLJGKEICM* DDGPDNPMAIP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x38
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x40
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x48
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x50
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* DOAGNECGPJM; // 0x60
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECNBEBJDFMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECNBEBJDFMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECNBEBJDFMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECNBEBJDFMN_OOMHGIGLFKE_OFFSET))(this);
	}
};
