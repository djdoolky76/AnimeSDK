#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define HLEFLIKHEPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20CF1200)
#define HLEFLIKHEPP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20CF1130)
#define HLEFLIKHEPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20CF0F60)
#define HLEFLIKHEPP__CTOR_OFFSET UNITYSDK_OFFSET(0x20CF11F0)

inline static constexpr unsigned int HLEFLIKHEPP_TypeDefinitionIndex = 98896;

class HLEFLIKHEPP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* DFIBOADCHLG; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::UI::Text* JCBAMMCDGJA; // 0x28
	::EBCLJGKEICM* FNCKGDCPFJN; // 0x30
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x38
	::EBCLJGKEICM* PDEHDEOMNBF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEFLIKHEPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLEFLIKHEPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEFLIKHEPP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLEFLIKHEPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
