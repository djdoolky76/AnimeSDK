#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGuideUIConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define JHNJLEIDDDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165C6BE0)
#define JHNJLEIDDDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165C6B20)
#define JHNJLEIDDDK__CTOR_OFFSET UNITYSDK_OFFSET(0x165C6BD0)

inline static constexpr unsigned int JHNJLEIDDDK_TypeDefinitionIndex = 73337;

class JHNJLEIDDDK : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGuideUIConfig* HBJOMBHDEDL; // 0x18
	::UnityEngine::RectTransform* DPMIGGDHDND; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNJLEIDDDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHNJLEIDDDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHNJLEIDDDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
