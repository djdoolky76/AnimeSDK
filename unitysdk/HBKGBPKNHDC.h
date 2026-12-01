#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class MeshRenderer; }

#define HBKGBPKNHDC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178AA000)
#define HBKGBPKNHDC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178A9F40)
#define HBKGBPKNHDC__CTOR_OFFSET UNITYSDK_OFFSET(0x178A9FF0)

inline static constexpr unsigned int HBKGBPKNHDC_TypeDefinitionIndex = 84946;

class HBKGBPKNHDC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::MeshRenderer* GCDPBNAICDN; // 0x18
	::UnityEngine::MeshRenderer* JAAIBCAALME; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBKGBPKNHDC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBKGBPKNHDC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBKGBPKNHDC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
