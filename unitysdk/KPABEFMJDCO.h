#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KPABEFMJDCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A704590)
#define KPABEFMJDCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A7044C0)
#define KPABEFMJDCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A704340)
#define KPABEFMJDCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A704580)

inline static constexpr unsigned int KPABEFMJDCO_TypeDefinitionIndex = 76649;

class KPABEFMJDCO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GGIHLOBEIEO; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::EBCLJGKEICM* GMIPHDJOECL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BMFEFFMIEGB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPABEFMJDCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPABEFMJDCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPABEFMJDCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPABEFMJDCO_OOMHGIGLFKE_OFFSET))(this);
	}
};
