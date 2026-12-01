#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BBCPOALPENA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146ED540)
#define BBCPOALPENA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146ED470)
#define BBCPOALPENA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146ED220)
#define BBCPOALPENA__CTOR_OFFSET UNITYSDK_OFFSET(0x146ED530)

inline static constexpr unsigned int BBCPOALPENA_TypeDefinitionIndex = 58361;

class BBCPOALPENA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x28
	::UnityEngine::GameObject* JFBIKAMBHFO; // 0x30
	::EBCLJGKEICM* GGDAHBNOJGK; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::GameObject* HPMBIKGLELJ; // 0x48
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* AJGHMLMNLMM; // 0x50
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* IAKBHBCFDHP; // 0x58
	::EBCLJGKEICM* MBGICCJMDBA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCPOALPENA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBCPOALPENA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBCPOALPENA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCPOALPENA_OOMHGIGLFKE_OFFSET))(this);
	}
};
