#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define FOHEFNAFDKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12D70570)
#define FOHEFNAFDKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12D703D0)
#define FOHEFNAFDKL__CTOR_OFFSET UNITYSDK_OFFSET(0x12D70560)

inline static constexpr unsigned int FOHEFNAFDKL_TypeDefinitionIndex = 42556;

class FOHEFNAFDKL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EAADAPJEAJO; // 0x18
	::UnityEngine::RectTransform* IHOANIILDPD; // 0x20
	::UnityEngine::RectTransform* NLFJPPPFOMF; // 0x28
	::UnityEngine::RectTransform* GJDHAICLDOE; // 0x30
	::UnityEngine::RectTransform* FLDOMKHHBKJ; // 0x38
	::UnityEngine::RectTransform* HDAMELFFKPA; // 0x40
	::UnityEngine::RectTransform* GJHLCDIGFKA; // 0x48
	::UnityEngine::RectTransform* IJMMEAFPKLB; // 0x50
	::UnityEngine::RectTransform* ODGLCJFGOOF; // 0x58
	::UnityEngine::RectTransform* OKFNJCGDNKF; // 0x60
	::UnityEngine::RectTransform* FIFLMHJOIMC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHEFNAFDKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOHEFNAFDKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOHEFNAFDKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
