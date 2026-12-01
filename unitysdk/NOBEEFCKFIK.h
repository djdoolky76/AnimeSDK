#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define NOBEEFCKFIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13595150)
#define NOBEEFCKFIK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13595040)
#define NOBEEFCKFIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13594E40)
#define NOBEEFCKFIK__CTOR_OFFSET UNITYSDK_OFFSET(0x13595140)

inline static constexpr unsigned int NOBEEFCKFIK_TypeDefinitionIndex = 58531;

class NOBEEFCKFIK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AIOHFNOCJJJ; // 0x20
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NPBKDLJNGCJ; // 0x38
	::EBCLJGKEICM* MIGEJFFOLIJ; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBEEFCKFIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOBEEFCKFIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBEEFCKFIK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOBEEFCKFIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
