#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }

#define PMDBHPDOOBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CAE70F0)
#define PMDBHPDOOBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CAE7050)
#define PMDBHPDOOBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE70E0)

inline static constexpr unsigned int PMDBHPDOOBL_TypeDefinitionIndex = 64346;

class PMDBHPDOOBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* OBGEBONMNJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDBHPDOOBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMDBHPDOOBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMDBHPDOOBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
