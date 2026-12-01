#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define JENMIGLGDPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C24B70)
#define JENMIGLGDPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C24AB0)
#define JENMIGLGDPM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C24B60)

inline static constexpr unsigned int JENMIGLGDPM_TypeDefinitionIndex = 71548;

class JENMIGLGDPM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x18
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENMIGLGDPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JENMIGLGDPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JENMIGLGDPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
