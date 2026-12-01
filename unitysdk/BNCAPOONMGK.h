#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define BNCAPOONMGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1391DA60)
#define BNCAPOONMGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1391D980)
#define BNCAPOONMGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1391DA50)

inline static constexpr unsigned int BNCAPOONMGK_TypeDefinitionIndex = 65686;

class BNCAPOONMGK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GBHGFPHOIMO; // 0x18
	::UnityEngine::RectTransform* OMNBGJEOMNB; // 0x20
	::UnityEngine::Transform* BBCIECOMIAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCAPOONMGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNCAPOONMGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNCAPOONMGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
