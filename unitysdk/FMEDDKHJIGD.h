#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define FMEDDKHJIGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BFD0A40)
#define FMEDDKHJIGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BFD0920)
#define FMEDDKHJIGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFD05E0)
#define FMEDDKHJIGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD0A30)

inline static constexpr unsigned int FMEDDKHJIGD_TypeDefinitionIndex = 80797;

class FMEDDKHJIGD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LANLCOMCEMP; // 0x18
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x20
	::UnityEngine::RectTransform* OPNJMAHGMDP; // 0x28
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* DBKJMHEEEND; // 0x38
	::UnityEngine::RectTransform* IKHMOPCNJJF; // 0x40
	::UnityEngine::RectTransform* AJGHMLMNLMM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KJLIPFGBCPA; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* DJGKAPCGIGN; // 0x60
	::FBHGBBPGIDE* KEEAOKKEBJL; // 0x68
	::UnityEngine::RectTransform* JGIDCINAEPD; // 0x70
	::EBCLJGKEICM* HIEGANHDPPE; // 0x78
	::JCDKDPFBJEG* LHADANIGGBG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* LOEHHMNEOLC; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEDDKHJIGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMEDDKHJIGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEDDKHJIGD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMEDDKHJIGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
