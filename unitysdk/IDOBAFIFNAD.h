#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define IDOBAFIFNAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x169985F0)
#define IDOBAFIFNAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16998550)
#define IDOBAFIFNAD__CTOR_OFFSET UNITYSDK_OFFSET(0x169985E0)

inline static constexpr unsigned int IDOBAFIFNAD_TypeDefinitionIndex = 58628;

class IDOBAFIFNAD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* PHLPLALBPEA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOBAFIFNAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDOBAFIFNAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDOBAFIFNAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
