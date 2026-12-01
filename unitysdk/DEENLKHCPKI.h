#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DEENLKHCPKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x196375F0)
#define DEENLKHCPKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19637530)
#define DEENLKHCPKI__CTOR_OFFSET UNITYSDK_OFFSET(0x196375E0)

inline static constexpr unsigned int DEENLKHCPKI_TypeDefinitionIndex = 45498;

class DEENLKHCPKI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ELJDNOFIDCL; // 0x18
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEENLKHCPKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEENLKHCPKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEENLKHCPKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
