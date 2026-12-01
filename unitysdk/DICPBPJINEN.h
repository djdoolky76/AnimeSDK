#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DICPBPJINEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13AF7920)
#define DICPBPJINEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13AF7860)
#define DICPBPJINEN__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF7910)

inline static constexpr unsigned int DICPBPJINEN_TypeDefinitionIndex = 65580;

class DICPBPJINEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HJMOMGJNGGL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DICPBPJINEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DICPBPJINEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DICPBPJINEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
