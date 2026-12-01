#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define NLBLOLDOGFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A29540)
#define NLBLOLDOGFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A29470)
#define NLBLOLDOGFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A292F0)
#define NLBLOLDOGFP__CTOR_OFFSET UNITYSDK_OFFSET(0x12A29530)

inline static constexpr unsigned int NLBLOLDOGFP_TypeDefinitionIndex = 56582;

class NLBLOLDOGFP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x20
	::UnityEngine::UI::Button* JCNAALDOABC; // 0x28
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBLOLDOGFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLBLOLDOGFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBLOLDOGFP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLBLOLDOGFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
