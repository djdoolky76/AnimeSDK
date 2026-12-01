#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LDIDPGOIAOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19760E10)
#define LDIDPGOIAOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19760D40)
#define LDIDPGOIAOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19760AB0)
#define LDIDPGOIAOL__CTOR_OFFSET UNITYSDK_OFFSET(0x19760E00)

inline static constexpr unsigned int LDIDPGOIAOL_TypeDefinitionIndex = 73856;

class LDIDPGOIAOL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CKNIHFPEAKA; // 0x18
	::UnityEngine::RectTransform* DEIOABKLOJM; // 0x20
	::FBHGBBPGIDE* FNEBOEEPNDM; // 0x28
	::UnityEngine::RectTransform* NDAOGJBDGIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PFOCKIKHBFC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MIGMOPDHNGG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HGJLKFPJLPC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OGODLHHOIMN; // 0x50
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NLOEEBJAIMP; // 0x60
	::UnityEngine::RectTransform* BDGLHFOAJJC; // 0x68
	::MoleMole::MonoGamepadSpaceList* NPMLBHJNMAP; // 0x70
	::EBCLJGKEICM* JODACALIMJB; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIDPGOIAOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDIDPGOIAOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDIDPGOIAOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIDPGOIAOL_OOMHGIGLFKE_OFFSET))(this);
	}
};
