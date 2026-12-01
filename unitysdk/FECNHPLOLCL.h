#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define FECNHPLOLCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1403A160)
#define FECNHPLOLCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1403A050)
#define FECNHPLOLCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1403A150)

inline static constexpr unsigned int FECNHPLOLCL_TypeDefinitionIndex = 64328;

class FECNHPLOLCL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BLOHFNEONOH; // 0x18
	::UnityEngine::RectTransform* DNJPKGJHGHD; // 0x20
	::UnityEngine::Transform* GFANNIFCJMA; // 0x28
	::MoleMole::MonoGamepadModule* LNJOHFMHNPA; // 0x30
	::UnityEngine::RectTransform* HFEHLJPKFFC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FECNHPLOLCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FECNHPLOLCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FECNHPLOLCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
