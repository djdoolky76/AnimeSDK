#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define LEJAFHGIIBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E9FAA0)
#define LEJAFHGIIBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E9F9D0)
#define LEJAFHGIIBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E9F880)
#define LEJAFHGIIBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9FA90)

inline static constexpr unsigned int LEJAFHGIIBE_TypeDefinitionIndex = 50992;

class LEJAFHGIIBE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJAFHGIIBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEJAFHGIIBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJAFHGIIBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEJAFHGIIBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
