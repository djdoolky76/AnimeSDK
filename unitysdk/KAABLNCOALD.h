#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KAABLNCOALD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B799D0)
#define KAABLNCOALD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B79920)
#define KAABLNCOALD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B79770)
#define KAABLNCOALD__CTOR_OFFSET UNITYSDK_OFFSET(0x16B799C0)

inline static constexpr unsigned int KAABLNCOALD_TypeDefinitionIndex = 60499;

class KAABLNCOALD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CNOPJGBFJGD; // 0x18
	::FBHGBBPGIDE* GEAKJJPPIKJ; // 0x20
	::EBCLJGKEICM* FEFFLKMBOFA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAABLNCOALD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAABLNCOALD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAABLNCOALD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAABLNCOALD_OOMHGIGLFKE_OFFSET))(this);
	}
};
