#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JMEMJLNKJBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A0B49F0)
#define JMEMJLNKJBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A0B4940)
#define JMEMJLNKJBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A0B47D0)
#define JMEMJLNKJBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B49E0)

inline static constexpr unsigned int JMEMJLNKJBL_TypeDefinitionIndex = 68578;

class JMEMJLNKJBL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BOLGHIHDLIB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEMJLNKJBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMEMJLNKJBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEMJLNKJBL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMEMJLNKJBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
