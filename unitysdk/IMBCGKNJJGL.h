#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define IMBCGKNJJGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19D25AF0)
#define IMBCGKNJJGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19D25A50)
#define IMBCGKNJJGL__CTOR_OFFSET UNITYSDK_OFFSET(0x19D25AE0)

inline static constexpr unsigned int IMBCGKNJJGL_TypeDefinitionIndex = 92087;

class IMBCGKNJJGL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AEDGEFMLGJD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBCGKNJJGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMBCGKNJJGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMBCGKNJJGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
