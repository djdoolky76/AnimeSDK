#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define IOLCJEGIBAG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163A1030)
#define IOLCJEGIBAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163A0F30)
#define IOLCJEGIBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x163A1020)

inline static constexpr unsigned int IOLCJEGIBAG_TypeDefinitionIndex = 73526;

class IOLCJEGIBAG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* CLKLGIPHLBC; // 0x18
	::UnityEngine::Camera* GLEGCPOKCPG; // 0x20
	::UnityEngine::Transform* HAHJJDHFHGI; // 0x28
	::UnityEngine::Transform* EPCHGCFKLPA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLCJEGIBAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOLCJEGIBAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOLCJEGIBAG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
