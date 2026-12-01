#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GJDPDMLIPBD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x151F6BC0)
#define GJDPDMLIPBD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x151F6B30)
#define GJDPDMLIPBD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x151F6980)
#define GJDPDMLIPBD__CTOR_OFFSET UNITYSDK_OFFSET(0x151F6BB0)

inline static constexpr unsigned int GJDPDMLIPBD_TypeDefinitionIndex = 72432;

class GJDPDMLIPBD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x18
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IKLFLIEHDBE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDPDMLIPBD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJDPDMLIPBD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJDPDMLIPBD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDPDMLIPBD_OOMHGIGLFKE_OFFSET))(this);
	}
};
