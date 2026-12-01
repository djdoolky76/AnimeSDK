#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define BLFHFLECMOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114F0E40)
#define BLFHFLECMOA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114F0D40)
#define BLFHFLECMOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114F0B20)
#define BLFHFLECMOA__CTOR_OFFSET UNITYSDK_OFFSET(0x114F0E30)

inline static constexpr unsigned int BLFHFLECMOA_TypeDefinitionIndex = 83427;

class BLFHFLECMOA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CANDILMCPGO; // 0x18
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x20
	::FBHGBBPGIDE* AOEICBHKAPI; // 0x28
	::UnityEngine::RectTransform* EPMGCIAKDKF; // 0x30
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x38
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x40
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x48
	::FBHGBBPGIDE* BNCJBDKAOCE; // 0x50
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFHFLECMOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLFHFLECMOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFHFLECMOA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLFHFLECMOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
