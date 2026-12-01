#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJEGBJKEGAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C3CFEF0)
#define JJEGBJKEGAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C3CFD50)
#define JJEGBJKEGAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3CFAE0)
#define JJEGBJKEGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3CFEE0)

inline static constexpr unsigned int JJEGBJKEGAA_TypeDefinitionIndex = 46315;

class JJEGBJKEGAA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x28
	::FBHGBBPGIDE* KBJAAHKMAEB; // 0x30
	::FBHGBBPGIDE* KBOJACPKOAF; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x48
	::FBHGBBPGIDE* AJGOODFOPEA; // 0x50
	::FBHGBBPGIDE* FLBMKIOOJFN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEGBJKEGAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJEGBJKEGAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEGBJKEGAA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJEGBJKEGAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
