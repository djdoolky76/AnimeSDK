#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MFMKBJBEPFK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1275B8A0)
#define MFMKBJBEPFK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A6D2A0)
#define MFMKBJBEPFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1275B890)

inline static constexpr unsigned int MFMKBJBEPFK_TypeDefinitionIndex = 90063;

class MFMKBJBEPFK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HNHBEJOBFID; // 0x18
	::UnityEngine::RectTransform* DKAPIDHMENN; // 0x20
	::UnityEngine::RectTransform* IDGAHBHMBPA; // 0x28
	::UnityEngine::RectTransform* HBJMPIHJMOA; // 0x30
	::UnityEngine::RectTransform* HFEHLJPKFFC; // 0x38
	::UnityEngine::Transform* GFANNIFCJMA; // 0x40
	::UnityEngine::RectTransform* DKPNLCNOMPH; // 0x48
	::UnityEngine::RectTransform* ADNMADFJBPL; // 0x50
	::UnityEngine::RectTransform* HGIPGPEIKCD; // 0x58
	::MoleMole::MonoGamepadModule* LNJOHFMHNPA; // 0x60
	::UnityEngine::RectTransform* MCFCOLDHCEA; // 0x68
	::UnityEngine::RectTransform* DFGFDDMNDEE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMKBJBEPFK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFMKBJBEPFK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFMKBJBEPFK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
