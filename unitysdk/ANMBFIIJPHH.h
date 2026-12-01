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

#define ANMBFIIJPHH_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x15B1C410)
#define ANMBFIIJPHH_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x15B1C1E0)
#define ANMBFIIJPHH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B1C140)
#define ANMBFIIJPHH_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x15B1C2E0)
#define ANMBFIIJPHH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B1C000)
#define ANMBFIIJPHH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B1BD90)
#define ANMBFIIJPHH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B1C130)

inline static constexpr unsigned int ANMBFIIJPHH_TypeDefinitionIndex = 85511;

class ANMBFIIJPHH : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x18
	::UnityEngine::UI::Text* GJABFDFNKCL; // 0x20
	::UnityEngine::UI::Text* JDJMEIPKNJC; // 0x28
	::UnityEngine::GameObject* HEGNCKJNNCC; // 0x30
	::MonoUITableScrollV2* KIFKPNFBGHC; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x50
	::UnityEngine::GameObject* AHCMIFLIAOM; // 0x58
	::UnityEngine::UI::Text* AANGAEDBICD; // 0x60
	::MonoUITableScrollV2* CDOKLFLKBJN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMBFIIJPHH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANMBFIIJPHH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANMBFIIJPHH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN(::GCOKHHAJOHC* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::GCOKHHAJOHC*))((::PBYTE)hIl2Cpp + ANMBFIIJPHH_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMBFIIJPHH_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANMBFIIJPHH_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	static ::ANMBFIIJPHH* DPIIFIMLLKN_1(::GCOKHHAJOHC* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::ANMBFIIJPHH*(*)(::GCOKHHAJOHC*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANMBFIIJPHH_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
