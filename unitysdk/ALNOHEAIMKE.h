#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ALNOHEAIMKE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D1290B0)
#define ALNOHEAIMKE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D128FA0)
#define ALNOHEAIMKE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D128DD0)
#define ALNOHEAIMKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1290A0)

inline static constexpr unsigned int ALNOHEAIMKE_TypeDefinitionIndex = 48497;

class ALNOHEAIMKE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DOEAKFNLJAL; // 0x18
	::EBCLJGKEICM* CAIPFBFHNFN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KBAOFIJBPDE; // 0x28
	::FBHGBBPGIDE* HCNKEGGGGHG; // 0x30
	::FBHGBBPGIDE* EAGLFIADOGK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNOHEAIMKE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALNOHEAIMKE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNOHEAIMKE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALNOHEAIMKE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
