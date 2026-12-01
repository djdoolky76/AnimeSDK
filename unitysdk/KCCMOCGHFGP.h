#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }

#define KCCMOCGHFGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18125440)
#define KCCMOCGHFGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x181253A0)
#define KCCMOCGHFGP__CTOR_OFFSET UNITYSDK_OFFSET(0x18125430)

inline static constexpr unsigned int KCCMOCGHFGP_TypeDefinitionIndex = 56826;

class KCCMOCGHFGP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* OBGEBONMNJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCMOCGHFGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCCMOCGHFGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCCMOCGHFGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
