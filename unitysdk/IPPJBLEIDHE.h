#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IPPJBLEIDHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C905B00)
#define IPPJBLEIDHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C905A30)
#define IPPJBLEIDHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C905860)
#define IPPJBLEIDHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C905AF0)

inline static constexpr unsigned int IPPJBLEIDHE_TypeDefinitionIndex = 91286;

class IPPJBLEIDHE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MJIDKPKOPPL; // 0x28
	::FBHGBBPGIDE* OJPPIFKKHAO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FFBDNEJDACC; // 0x38
	::FBHGBBPGIDE* EGBDMLGIPCP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPJBLEIDHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPPJBLEIDHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPPJBLEIDHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPJBLEIDHE_OOMHGIGLFKE_OFFSET))(this);
	}
};
