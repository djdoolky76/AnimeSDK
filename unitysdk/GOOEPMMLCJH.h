#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GOOEPMMLCJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FDC750)
#define GOOEPMMLCJH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FDC680)
#define GOOEPMMLCJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FDC500)
#define GOOEPMMLCJH__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDC740)

inline static constexpr unsigned int GOOEPMMLCJH_TypeDefinitionIndex = 84560;

class GOOEPMMLCJH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GGIHLOBEIEO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BMFEFFMIEGB; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* GMIPHDJOECL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOEPMMLCJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOOEPMMLCJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOEPMMLCJH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOOEPMMLCJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
