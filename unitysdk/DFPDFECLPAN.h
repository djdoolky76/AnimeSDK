#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define DFPDFECLPAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13AEE2A0)
#define DFPDFECLPAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13AEE1E0)
#define DFPDFECLPAN__CTOR_OFFSET UNITYSDK_OFFSET(0x13AEE290)

inline static constexpr unsigned int DFPDFECLPAN_TypeDefinitionIndex = 87119;

class DFPDFECLPAN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x18
	::UnityEngine::UI::Text* BECMKJJPOKM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFPDFECLPAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFPDFECLPAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFPDFECLPAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
