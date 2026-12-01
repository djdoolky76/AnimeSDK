#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LHGNPEOOMIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x135EFC30)
#define LHGNPEOOMIK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x135EFAD0)
#define LHGNPEOOMIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135EF880)
#define LHGNPEOOMIK__CTOR_OFFSET UNITYSDK_OFFSET(0x135EFC20)

inline static constexpr unsigned int LHGNPEOOMIK_TypeDefinitionIndex = 57332;

class LHGNPEOOMIK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ADACNMDOLKL; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::EBCLJGKEICM* OGOAFPJOCLK; // 0x40
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x48
	::UnityEngine::RectTransform* PCHHGHDONHN; // 0x50
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGNPEOOMIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHGNPEOOMIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGNPEOOMIK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHGNPEOOMIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
