#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define MPFFHOHMFIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12788F60)
#define MPFFHOHMFIF_LGNHBBJKIHC_OFFSET UNITYSDK_OFFSET(0x12788BF0)
#define MPFFHOHMFIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12788DE0)
#define MPFFHOHMFIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12788840)
#define MPFFHOHMFIF__CTOR_OFFSET UNITYSDK_OFFSET(0x12788F50)

inline static constexpr unsigned int MPFFHOHMFIF_TypeDefinitionIndex = 70109;

class MPFFHOHMFIF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::MonoUITableScrollV2* GPOBEKENDAF; // 0x28
	::FBHGBBPGIDE* KMFCFDHCGMG; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::UnityEngine::RectTransform* IPFGMMAJDNI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PAPEKODPNME; // 0x48
	::FBHGBBPGIDE* FIMPKDEOMCM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x60
	::FBHGBBPGIDE* GNBGKGIICNF; // 0x68
	::FBHGBBPGIDE* OHOCCDCODKL; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GHBDDOABHJK; // 0x78
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x80
	::MonoUITableScrollV2* LFAEJLJEGJL; // 0x88
	::UnityEngine::RectTransform* DGMPAACKJDL; // 0x90
	::UnityEngine::RectTransform* BAMHDPFFPLL; // 0x98
	::UnityEngine::RectTransform* PCMLLIAIOOA; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* KGHKINHAECJ; // 0xA8
	::UnityEngine::RectTransform* HMMBLHMJBOG; // 0xB0
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JLKNGIMLPOM; // 0xB8
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0xC0
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFFHOHMFIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPFFHOHMFIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFFHOHMFIF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LGNHBBJKIHC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPFFHOHMFIF_LGNHBBJKIHC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPFFHOHMFIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
