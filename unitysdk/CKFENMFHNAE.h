#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CKFENMFHNAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17633AD0)
#define CKFENMFHNAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17633A20)
#define CKFENMFHNAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17633890)
#define CKFENMFHNAE__CTOR_OFFSET UNITYSDK_OFFSET(0x17633AC0)

inline static constexpr unsigned int CKFENMFHNAE_TypeDefinitionIndex = 76421;

class CKFENMFHNAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x18
	::EBCLJGKEICM* JJGGGFIPJBD; // 0x20
	::EBCLJGKEICM* NKLCJOKEJGD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFENMFHNAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKFENMFHNAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKFENMFHNAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFENMFHNAE_OOMHGIGLFKE_OFFSET))(this);
	}
};
