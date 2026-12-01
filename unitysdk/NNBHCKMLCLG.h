#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NNBHCKMLCLG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xE550910)
#define NNBHCKMLCLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xE5507F0)
#define NNBHCKMLCLG__CTOR_OFFSET UNITYSDK_OFFSET(0xE550900)

inline static constexpr unsigned int NNBHCKMLCLG_TypeDefinitionIndex = 64788;

class NNBHCKMLCLG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KNAIBPGAAEO; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBHCKMLCLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNBHCKMLCLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNBHCKMLCLG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
