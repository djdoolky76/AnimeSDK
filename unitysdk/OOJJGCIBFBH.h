#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define OOJJGCIBFBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A9C490)
#define OOJJGCIBFBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A9C390)
#define OOJJGCIBFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A9C480)

inline static constexpr unsigned int OOJJGCIBFBH_TypeDefinitionIndex = 79516;

class OOJJGCIBFBH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IINCKAAIPAC; // 0x18
	::UnityEngine::RectTransform* DMMAIBFEBIC; // 0x20
	::UnityEngine::RectTransform* BBNNNCAAAHD; // 0x28
	::UnityEngine::RectTransform* KBLPAPPACBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJJGCIBFBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOJJGCIBFBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOJJGCIBFBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
