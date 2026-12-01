#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OKKCAGGICMH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14154FF0)
#define OKKCAGGICMH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14154F20)
#define OKKCAGGICMH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14154D50)
#define OKKCAGGICMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14154FE0)

inline static constexpr unsigned int OKKCAGGICMH_TypeDefinitionIndex = 90674;

class OKKCAGGICMH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x28
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKKCAGGICMH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKKCAGGICMH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKKCAGGICMH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKKCAGGICMH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
