#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DENAMPAKINN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BA4530)
#define DENAMPAKINN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15BA4460)
#define DENAMPAKINN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BA42F0)
#define DENAMPAKINN__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA4520)

inline static constexpr unsigned int DENAMPAKINN_TypeDefinitionIndex = 87213;

class DENAMPAKINN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GCLIMFLNENC; // 0x18
	::EBCLJGKEICM* KGNHIDIMIDG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AHEBOKLGHDD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENAMPAKINN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DENAMPAKINN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DENAMPAKINN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DENAMPAKINN_OOMHGIGLFKE_OFFSET))(this);
	}
};
