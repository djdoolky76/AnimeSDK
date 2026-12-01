#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class AHKDDKNJNAD;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EDEKADMGIPK_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x1966DFB0)
#define EDEKADMGIPK_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1966DE50)
#define EDEKADMGIPK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1966DF10)
#define EDEKADMGIPK_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1966DD20)
#define EDEKADMGIPK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1966DC30)
#define EDEKADMGIPK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1966DA30)
#define EDEKADMGIPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1966DD10)

inline static constexpr unsigned int EDEKADMGIPK_TypeDefinitionIndex = 61847;

class EDEKADMGIPK : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::GameObject* MIHFHBLKHKB; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::UnityEngine::GameObject* LFFPJGKPLJF; // 0x38
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x40
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEKADMGIPK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDEKADMGIPK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDEKADMGIPK_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::AHKDDKNJNAD* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::AHKDDKNJNAD*))((::PBYTE)hIl2Cpp + EDEKADMGIPK_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEKADMGIPK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDEKADMGIPK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::EDEKADMGIPK* DPIIFIMLLKN_1(::AHKDDKNJNAD* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::EDEKADMGIPK*(*)(::AHKDDKNJNAD*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDEKADMGIPK_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
