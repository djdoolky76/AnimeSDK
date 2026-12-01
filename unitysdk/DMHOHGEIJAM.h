#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define DMHOHGEIJAM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1551A310)
#define DMHOHGEIJAM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1551A210)
#define DMHOHGEIJAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1551A300)

inline static constexpr unsigned int DMHOHGEIJAM_TypeDefinitionIndex = 77486;

class DMHOHGEIJAM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* AOKOFFJCDJP; // 0x18
	::UnityEngine::Transform* KCPNEOKAOHF; // 0x20
	::UnityEngine::Transform* BIEGIIDMEEJ; // 0x28
	::UnityEngine::Transform* GNHPDPKHMCN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHOHGEIJAM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMHOHGEIJAM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMHOHGEIJAM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
