#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HFCLNMOKCLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173D74C0)
#define HFCLNMOKCLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173D73D0)
#define HFCLNMOKCLC__CTOR_OFFSET UNITYSDK_OFFSET(0x173D74B0)

inline static constexpr unsigned int HFCLNMOKCLC_TypeDefinitionIndex = 62976;

class HFCLNMOKCLC : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NOEIABNDDDN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFCLNMOKCLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFCLNMOKCLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFCLNMOKCLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
