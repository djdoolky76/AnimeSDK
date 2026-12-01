#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HPKCLAPPKED_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11662AA0)
#define HPKCLAPPKED_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116629A0)
#define HPKCLAPPKED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11662720)
#define HPKCLAPPKED__CTOR_OFFSET UNITYSDK_OFFSET(0x11662A90)

inline static constexpr unsigned int HPKCLAPPKED_TypeDefinitionIndex = 87736;

class HPKCLAPPKED : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FDCLPGMEPKB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JMHEADPBPMC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CKNFLHLBDGJ; // 0x30
	::EBCLJGKEICM* AONEAPNOGOA; // 0x38
	::MoleMole::NotificationBadgeEx* BOECFKMMCDG; // 0x40
	::EBCLJGKEICM* AKNFELLJGIF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JKHNJIKEPPG; // 0x50
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x58
	::UnityEngine::GameObject* MKOCBPKMMCP; // 0x60
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x68
	::EBCLJGKEICM* AMHPMFPAOMJ; // 0x70
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPKCLAPPKED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPKCLAPPKED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPKCLAPPKED_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPKCLAPPKED_OOMHGIGLFKE_OFFSET))(this);
	}
};
