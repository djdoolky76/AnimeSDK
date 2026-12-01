#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DCBJPHDANKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19630D10)
#define DCBJPHDANKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19630C40)
#define DCBJPHDANKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19630A20)
#define DCBJPHDANKD__CTOR_OFFSET UNITYSDK_OFFSET(0x19630D00)

inline static constexpr unsigned int DCBJPHDANKD_TypeDefinitionIndex = 87447;

class DCBJPHDANKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PCJLNHPGNGB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::UnityEngine::GameObject* PNGFEBPIAON; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBJPHDANKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCBJPHDANKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCBJPHDANKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBJPHDANKD_OOMHGIGLFKE_OFFSET))(this);
	}
};
