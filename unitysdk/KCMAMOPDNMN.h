#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCMAMOPDNMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF22F80)
#define KCMAMOPDNMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFF22E90)
#define KCMAMOPDNMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF22C30)
#define KCMAMOPDNMN__CTOR_OFFSET UNITYSDK_OFFSET(0xFF22F70)

inline static constexpr unsigned int KCMAMOPDNMN_TypeDefinitionIndex = 40336;

class KCMAMOPDNMN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MHCOKAEODFE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GKMLAKJEFKF; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::GameObject* NPJJFCBGOFN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DCLACKGOBAE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x40
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x48
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x50
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x58
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BJOOKFKBEHF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMAMOPDNMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCMAMOPDNMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCMAMOPDNMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMAMOPDNMN_OOMHGIGLFKE_OFFSET))(this);
	}
};
