#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define HJMKMNJOFDI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BF8570)
#define HJMKMNJOFDI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BF8490)
#define HJMKMNJOFDI__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF8560)

inline static constexpr unsigned int HJMKMNJOFDI_TypeDefinitionIndex = 54475;

class HJMKMNJOFDI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JHLAGHHJDFM; // 0x18
	::MoleMole::MonoGamepadCustomList* KPOOKBALOJM; // 0x20
	::UnityEngine::RectTransform* BFIBAOOHDFC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMKMNJOFDI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJMKMNJOFDI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJMKMNJOFDI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
