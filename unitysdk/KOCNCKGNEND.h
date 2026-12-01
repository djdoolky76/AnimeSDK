#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define KOCNCKGNEND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168E1320)
#define KOCNCKGNEND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168E1280)
#define KOCNCKGNEND__CTOR_OFFSET UNITYSDK_OFFSET(0x168E1310)

inline static constexpr unsigned int KOCNCKGNEND_TypeDefinitionIndex = 40337;

class KOCNCKGNEND : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* CLIHHHPKFGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCNCKGNEND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOCNCKGNEND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOCNCKGNEND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
