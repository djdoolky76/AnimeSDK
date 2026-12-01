#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FOGGEDDKHDB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16051D70)
#define FOGGEDDKHDB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16051CC0)
#define FOGGEDDKHDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16051A80)
#define FOGGEDDKHDB__CTOR_OFFSET UNITYSDK_OFFSET(0x16051D60)

inline static constexpr unsigned int FOGGEDDKHDB_TypeDefinitionIndex = 83793;

class FOGGEDDKHDB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EGDOLOLBLAN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CKFLABPCHJD; // 0x20
	::EBCLJGKEICM* KGNHIDIMIDG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FLAKCEEKJIH; // 0x30
	::FBHGBBPGIDE* PHGPKOAAENM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CKGGHNKFOHN; // 0x40
	::UnityEngine::GameObject* LNMBKBBDJDA; // 0x48
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x58
	::UnityEngine::GameObject* POHEOCLECGO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGGEDDKHDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOGGEDDKHDB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOGGEDDKHDB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGGEDDKHDB_OOMHGIGLFKE_OFFSET))(this);
	}
};
