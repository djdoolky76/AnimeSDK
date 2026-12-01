#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MJGKFPFJMKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DF5690)
#define MJGKFPFJMKL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DF5520)
#define MJGKFPFJMKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DF50B0)
#define MJGKFPFJMKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF5680)

inline static constexpr unsigned int MJGKFPFJMKL_TypeDefinitionIndex = 45211;

class MJGKFPFJMKL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* KILEGCNHGJD; // 0x18
	::UnityEngine::UI::Text* ADBEEFLBONG; // 0x20
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x28
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x30
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x38
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x40
	::FBHGBBPGIDE* DLCHFMNNKLN; // 0x48
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x50
	::UnityEngine::GameObject* AEMFNILBLIL; // 0x58
	::UnityEngine::GameObject* PHLPLALBPEA; // 0x60
	::UnityEngine::UI::Text* HODJPLMFDFB; // 0x68
	::UnityEngine::Transform* EHJJBAKIGJC; // 0x70
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x78
	::UnityEngine::GameObject* NGPODGLHJCJ; // 0x80
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x88
	::UnityEngine::GameObject* JLKMAPOAAPF; // 0x90
	::UnityEngine::Transform* HFFDJKDLENM; // 0x98
	::UnityEngine::GameObject* DANIOOBJPEO; // 0xA0
	::UnityEngine::GameObject* CBEDJAANFJG; // 0xA8
	::UnityEngine::GameObject* HLIIJKPAAOA; // 0xB0
	::UnityEngine::GameObject* DDKLHPEMLHJ; // 0xB8
	::UnityEngine::UI::Text* GMCAEKOHCAE; // 0xC0
	::UnityEngine::GameObject* PMBLPKBDJDE; // 0xC8
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0xD0
	::UnityEngine::UI::Text* NNIPFCBFDMA; // 0xD8
	::UnityEngine::GameObject* BEGPBOBNHFN; // 0xE0
	::UnityEngine::UI::Extension::UILocalizationText* KJMOAMCGOBN; // 0xE8
	::EBCLJGKEICM* HFBKPJPFPEH; // 0xF0
	::UnityEngine::GameObject* OOFICJCDGPN; // 0xF8
	::FBHGBBPGIDE* CKGKMCEJMBI; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGKFPFJMKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJGKFPFJMKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJGKFPFJMKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGKFPFJMKL_OOMHGIGLFKE_OFFSET))(this);
	}
};
