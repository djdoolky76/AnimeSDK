#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define GMFBFHALOBM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A1B290)
#define GMFBFHALOBM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A1B1F0)
#define GMFBFHALOBM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A1B280)

inline static constexpr unsigned int GMFBFHALOBM_TypeDefinitionIndex = 72595;

class GMFBFHALOBM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JIOODKMINBJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFBFHALOBM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMFBFHALOBM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMFBFHALOBM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
