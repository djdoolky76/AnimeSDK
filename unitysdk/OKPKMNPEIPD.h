#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define OKPKMNPEIPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1503ECC0)
#define OKPKMNPEIPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1503EC00)
#define OKPKMNPEIPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1503ECB0)

inline static constexpr unsigned int OKPKMNPEIPD_TypeDefinitionIndex = 84195;

class OKPKMNPEIPD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x18
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPKMNPEIPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKPKMNPEIPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKPKMNPEIPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
