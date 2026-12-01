#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OHGPBHJOKDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x195764B0)
#define OHGPBHJOKDA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19576370)
#define OHGPBHJOKDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19576090)
#define OHGPBHJOKDA__CTOR_OFFSET UNITYSDK_OFFSET(0x195764A0)

inline static constexpr unsigned int OHGPBHJOKDA_TypeDefinitionIndex = 85578;

class OHGPBHJOKDA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FOHHFNFFMJF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CNIHOJLPOIN; // 0x20
	::FBHGBBPGIDE* AIIHBFCEOHD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* DBIFPLCPPIB; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* PMGIEEMJHIM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BODCKGLCICH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OAAFJCOMOII; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CAEFJDKMKGN; // 0x68
	::FBHGBBPGIDE* OHFFOPNIGHK; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GNIIMEFHBFF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGPBHJOKDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHGPBHJOKDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHGPBHJOKDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGPBHJOKDA_OOMHGIGLFKE_OFFSET))(this);
	}
};
