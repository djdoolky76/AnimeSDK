#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class GCOKHHAJOHC;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define HPLKPOPJCLK_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x16580710)
#define HPLKPOPJCLK_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x165805A0)
#define HPLKPOPJCLK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1601FC40)
#define HPLKPOPJCLK_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1601FCE0)
#define HPLKPOPJCLK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1601FB00)
#define HPLKPOPJCLK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1601F890)
#define HPLKPOPJCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1601FC30)

inline static constexpr unsigned int HPLKPOPJCLK_TypeDefinitionIndex = 81755;

class HPLKPOPJCLK : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::GameObject* AHCMIFLIAOM; // 0x18
	::MonoUITableScrollV2* KIFKPNFBGHC; // 0x20
	::UnityEngine::UI::Text* GJABFDFNKCL; // 0x28
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x30
	::UnityEngine::UI::Text* JDJMEIPKNJC; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::MonoUITableScrollV2* CDOKLFLKBJN; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::UnityEngine::GameObject* HEGNCKJNNCC; // 0x58
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x60
	::UnityEngine::UI::Text* AANGAEDBICD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLKPOPJCLK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPLKPOPJCLK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPLKPOPJCLK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPLKPOPJCLK_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLKPOPJCLK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN(::GCOKHHAJOHC* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::GCOKHHAJOHC*))((::PBYTE)hIl2Cpp + HPLKPOPJCLK_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::HPLKPOPJCLK* DPIIFIMLLKN_1(::GCOKHHAJOHC* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::HPLKPOPJCLK*(*)(::GCOKHHAJOHC*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPLKPOPJCLK_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
