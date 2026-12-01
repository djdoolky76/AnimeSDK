#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define PNPJCHOGOPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1B0FF0)
#define PNPJCHOGOPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C1B0F20)
#define PNPJCHOGOPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C1B0CD0)
#define PNPJCHOGOPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B0FE0)

inline static constexpr unsigned int PNPJCHOGOPI_TypeDefinitionIndex = 47310;

class PNPJCHOGOPI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::RectTransform* CKDCMLKOBHP; // 0x30
	::UnityEngine::RectTransform* AAFCBDGDECJ; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x50
	::UnityEngine::RectTransform* PFKEBBIBKGB; // 0x58
	::UnityEngine::RectTransform* KEEMLDLCFCD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPJCHOGOPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNPJCHOGOPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPJCHOGOPI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNPJCHOGOPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
