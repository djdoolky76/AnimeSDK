#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GJGCLBKGMEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A11750)
#define GJGCLBKGMEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A11640)
#define GJGCLBKGMEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A11440)
#define GJGCLBKGMEN__CTOR_OFFSET UNITYSDK_OFFSET(0x13A11740)

inline static constexpr unsigned int GJGCLBKGMEN_TypeDefinitionIndex = 62333;

class GJGCLBKGMEN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JDJMEIPKNJC; // 0x20
	::MonoUITableScrollV2* KIFKPNFBGHC; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PAFKODNOCFK; // 0x38
	::FBHGBBPGIDE* GDOBEIECOEG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GJABFDFNKCL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGCLBKGMEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJGCLBKGMEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJGCLBKGMEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGCLBKGMEN_OOMHGIGLFKE_OFFSET))(this);
	}
};
