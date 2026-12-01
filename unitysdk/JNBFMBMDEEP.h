#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JNBFMBMDEEP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163E4FF0)
#define JNBFMBMDEEP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163E4F20)
#define JNBFMBMDEEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163E4DB0)
#define JNBFMBMDEEP__CTOR_OFFSET UNITYSDK_OFFSET(0x163E4FE0)

inline static constexpr unsigned int JNBFMBMDEEP_TypeDefinitionIndex = 71833;

class JNBFMBMDEEP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BGFDBIGACCN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBFMBMDEEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNBFMBMDEEP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBFMBMDEEP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNBFMBMDEEP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
