#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HEBBPOLAHPJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17561440)
#define HEBBPOLAHPJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17561320)
#define HEBBPOLAHPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17561430)

inline static constexpr unsigned int HEBBPOLAHPJ_TypeDefinitionIndex = 84948;

class HEBBPOLAHPJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KNAIBPGAAEO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x20
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBBPOLAHPJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEBBPOLAHPJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEBBPOLAHPJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
