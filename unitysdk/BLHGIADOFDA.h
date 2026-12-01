#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BLHGIADOFDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13784910)
#define BLHGIADOFDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13784800)
#define BLHGIADOFDA__CTOR_OFFSET UNITYSDK_OFFSET(0x13784900)

inline static constexpr unsigned int BLHGIADOFDA_TypeDefinitionIndex = 42844;

class BLHGIADOFDA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LLKHFOLLOAI; // 0x18
	::UnityEngine::RectTransform* FKIHHAHMNEA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OCAOAMLPAAL; // 0x28
	::UnityEngine::GameObject* GFANNIFCJMA; // 0x30
	::UnityEngine::RectTransform* HKMGMADPDIH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHGIADOFDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLHGIADOFDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLHGIADOFDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
