#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }

#define DNHABFCDIBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1552B330)
#define DNHABFCDIBP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1552B280)
#define DNHABFCDIBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1552B0F0)
#define DNHABFCDIBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1552B320)

inline static constexpr unsigned int DNHABFCDIBP_TypeDefinitionIndex = 84589;

class DNHABFCDIBP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::EBCLJGKEICM* PGDKGLGJGBM; // 0x20
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHABFCDIBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNHABFCDIBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHABFCDIBP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNHABFCDIBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
