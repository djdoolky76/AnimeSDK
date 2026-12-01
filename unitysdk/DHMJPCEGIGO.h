#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DHMJPCEGIGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17068580)
#define DHMJPCEGIGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17068480)
#define DHMJPCEGIGO__CTOR_OFFSET UNITYSDK_OFFSET(0x17068570)

inline static constexpr unsigned int DHMJPCEGIGO_TypeDefinitionIndex = 50126;

class DHMJPCEGIGO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AOEBGBENEGH; // 0x18
	::UnityEngine::RectTransform* BJPALONKHNI; // 0x20
	::UnityEngine::RectTransform* IAMCAOOFAFN; // 0x28
	::UnityEngine::RectTransform* JPDDINHLFJK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJPCEGIGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHMJPCEGIGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHMJPCEGIGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
