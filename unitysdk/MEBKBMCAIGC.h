#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MEBKBMCAIGC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F50470)
#define MEBKBMCAIGC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F503E0)
#define MEBKBMCAIGC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F501B0)
#define MEBKBMCAIGC__CTOR_OFFSET UNITYSDK_OFFSET(0x14F50460)

inline static constexpr unsigned int MEBKBMCAIGC_TypeDefinitionIndex = 42439;

class MEBKBMCAIGC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PDFOCMPCFGM; // 0x18
	::JCDKDPFBJEG* JFIJEBIDOPH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DGHLAFPMNKH; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0x38
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x40
	::UnityEngine::RectTransform* PLKMHGMMOPG; // 0x48
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x50
	::UnityEngine::RectTransform* PFJNOLNEMKO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBKBMCAIGC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEBKBMCAIGC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBKBMCAIGC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEBKBMCAIGC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
