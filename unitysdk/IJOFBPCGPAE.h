#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define IJOFBPCGPAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1483D410)
#define IJOFBPCGPAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1483D2D0)
#define IJOFBPCGPAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1483D400)

inline static constexpr unsigned int IJOFBPCGPAE_TypeDefinitionIndex = 61139;

class IJOFBPCGPAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KKNENPOHNIM; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::JCDKDPFBJEG* KOJDKOGNOCA; // 0x28
	::UnityEngine::Transform* GNBLPOJGAJC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJOFBPCGPAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJOFBPCGPAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJOFBPCGPAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
