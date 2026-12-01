#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FADJCKOPBKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A6B630)
#define FADJCKOPBKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A6B570)
#define FADJCKOPBKH__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6B620)

inline static constexpr unsigned int FADJCKOPBKH_TypeDefinitionIndex = 56249;

class FADJCKOPBKH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FADJCKOPBKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FADJCKOPBKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FADJCKOPBKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
