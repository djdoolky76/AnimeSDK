#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define DOJCFMCOAKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13B0C1F0)
#define DOJCFMCOAKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B0C0F0)
#define DOJCFMCOAKA__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0C1E0)

inline static constexpr unsigned int DOJCFMCOAKA_TypeDefinitionIndex = 75454;

class DOJCFMCOAKA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* JEGGOAKKKLJ; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::UnityEngine::Animation* MFAIPDGGOJE; // 0x28
	::UnityEngine::RectTransform* BGNHJMGMFAD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCFMCOAKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOJCFMCOAKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOJCFMCOAKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
