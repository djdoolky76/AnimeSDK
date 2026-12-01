#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DHAHHGOENCA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A14160)
#define DHAHHGOENCA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A13FF0)
#define DHAHHGOENCA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A13D10)
#define DHAHHGOENCA__CTOR_OFFSET UNITYSDK_OFFSET(0x19A14150)

inline static constexpr unsigned int DHAHHGOENCA_TypeDefinitionIndex = 44744;

class DHAHHGOENCA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* AADMPNCFNPP; // 0x18
	::FBHGBBPGIDE* KHCKLGHELOK; // 0x20
	::EBCLJGKEICM* KJLKAPCCLDK; // 0x28
	::EBCLJGKEICM* JGKGKEEGMPM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::FBHGBBPGIDE* CLLPDBMKKNB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* BJCOCNEOFOA; // 0x48
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x50
	::UnityEngine::Transform* MMBOALEDELM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ENHBNAOBLCD; // 0x60
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x68
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LPLJIHLFHEL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAHHGOENCA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHAHHGOENCA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAHHGOENCA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHAHHGOENCA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
