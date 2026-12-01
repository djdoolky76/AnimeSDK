#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DBEMBAOMKOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1325B060)
#define DBEMBAOMKOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1325AF90)
#define DBEMBAOMKOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1325AD30)
#define DBEMBAOMKOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1325B050)

inline static constexpr unsigned int DBEMBAOMKOJ_TypeDefinitionIndex = 53150;

class DBEMBAOMKOJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::JCDKDPFBJEG* KNPKOGFIBFE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::UnityEngine::GameObject* AGOGHEMJALP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::UnityEngine::GameObject* BHBGKDJLONB; // 0x50
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEMBAOMKOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBEMBAOMKOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEMBAOMKOJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBEMBAOMKOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
