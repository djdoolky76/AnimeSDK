#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoLayoutElementProcessor;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define NAPMIFAMJMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173A3BC0)
#define NAPMIFAMJMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173A3B00)
#define NAPMIFAMJMK__CTOR_OFFSET UNITYSDK_OFFSET(0x173A3BB0)

inline static constexpr unsigned int NAPMIFAMJMK_TypeDefinitionIndex = 78398;

class NAPMIFAMJMK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x18
	::MonoLayoutElementProcessor* EPPIHAGFIBL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMIFAMJMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAPMIFAMJMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAPMIFAMJMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
