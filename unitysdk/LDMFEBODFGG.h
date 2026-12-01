#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LDMFEBODFGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15EFB820)
#define LDMFEBODFGG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15EFB770)
#define LDMFEBODFGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15EFB5A0)
#define LDMFEBODFGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15EFB810)

inline static constexpr unsigned int LDMFEBODFGG_TypeDefinitionIndex = 84631;

class LDMFEBODFGG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x30
	::FBHGBBPGIDE* DENONNCELMM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDMFEBODFGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDMFEBODFGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDMFEBODFGG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDMFEBODFGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
