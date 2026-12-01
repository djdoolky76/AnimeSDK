#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PBKLNAIGELK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5E70D0)
#define PBKLNAIGELK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5E6FC0)
#define PBKLNAIGELK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5E6C90)
#define PBKLNAIGELK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E70C0)

inline static constexpr unsigned int PBKLNAIGELK_TypeDefinitionIndex = 77611;

class PBKLNAIGELK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ADJHCJBBEMN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JJBIDGPIJKL; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::MoleMole::MonoGamepadSelectable* DBDHBIMMDKN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::UnityEngine::GameObject* OHCKGGBMGOJ; // 0x40
	::UnityEngine::GameObject* CFOACJIDBGM; // 0x48
	::FBHGBBPGIDE* JIPIPMILBGN; // 0x50
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x58
	::UnityEngine::RectTransform* LCFIDFJGIAH; // 0x60
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x68
	::UnityEngine::RectTransform* BJAEJJGNAMM; // 0x70
	::UnityEngine::GameObject* GAPCIDGEOJL; // 0x78
	::UnityEngine::GameObject* PADJDIOEPEL; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* GANCOAKCFLD; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* ALFEHIPONKM; // 0x98
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKLNAIGELK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBKLNAIGELK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBKLNAIGELK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBKLNAIGELK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
