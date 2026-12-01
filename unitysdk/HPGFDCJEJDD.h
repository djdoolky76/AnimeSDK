#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HPGFDCJEJDD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DDA530)
#define HPGFDCJEJDD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DDA4A0)
#define HPGFDCJEJDD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DDA320)
#define HPGFDCJEJDD__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDA520)

inline static constexpr unsigned int HPGFDCJEJDD_TypeDefinitionIndex = 71503;

class HPGFDCJEJDD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KDAIOELECLG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DCBMADAMJDH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FFMFNPANGLP; // 0x28
	::EBCLJGKEICM* BBNGLFDAHIP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGFDCJEJDD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPGFDCJEJDD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPGFDCJEJDD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGFDCJEJDD_OOMHGIGLFKE_OFFSET))(this);
	}
};
