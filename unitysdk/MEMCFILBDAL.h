#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define MEMCFILBDAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D3662A0)
#define MEMCFILBDAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D3661E0)
#define MEMCFILBDAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D366290)

inline static constexpr unsigned int MEMCFILBDAL_TypeDefinitionIndex = 62585;

class MEMCFILBDAL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MODLPJNJFNL; // 0x18
	::UnityEngine::RectTransform* CCLIFPHMPAC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMCFILBDAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEMCFILBDAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEMCFILBDAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
