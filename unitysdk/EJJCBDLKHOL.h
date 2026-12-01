#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EJJCBDLKHOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156B1EC0)
#define EJJCBDLKHOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156B1DC0)
#define EJJCBDLKHOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156B1BD0)
#define EJJCBDLKHOL__CTOR_OFFSET UNITYSDK_OFFSET(0x156B1EB0)

inline static constexpr unsigned int EJJCBDLKHOL_TypeDefinitionIndex = 44532;

class EJJCBDLKHOL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::FBHGBBPGIDE* FOOGLEIABAG; // 0x20
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x28
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJCBDLKHOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJJCBDLKHOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJJCBDLKHOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJCBDLKHOL_OOMHGIGLFKE_OFFSET))(this);
	}
};
