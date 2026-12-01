#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Text; }

#define AOOAPAIBKED_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15199900)
#define AOOAPAIBKED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15199840)
#define AOOAPAIBKED__CTOR_OFFSET UNITYSDK_OFFSET(0x151998F0)

inline static constexpr unsigned int AOOAPAIBKED_TypeDefinitionIndex = 74683;

class AOOAPAIBKED : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x18
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOOAPAIBKED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOOAPAIBKED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOOAPAIBKED_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
