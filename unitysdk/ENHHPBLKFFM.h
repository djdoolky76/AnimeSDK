#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }

#define ENHHPBLKFFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D5A020)
#define ENHHPBLKFFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D59F80)
#define ENHHPBLKFFM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5A010)

inline static constexpr unsigned int ENHHPBLKFFM_TypeDefinitionIndex = 78759;

class ENHHPBLKFFM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* MFAIPDGGOJE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHHPBLKFFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENHHPBLKFFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENHHPBLKFFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
