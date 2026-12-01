#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define BCICCDIPKPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114B9B10)
#define BCICCDIPKPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114B9A40)
#define BCICCDIPKPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114B98F0)
#define BCICCDIPKPM__CTOR_OFFSET UNITYSDK_OFFSET(0x114B9B00)

inline static constexpr unsigned int BCICCDIPKPM_TypeDefinitionIndex = 56624;

class BCICCDIPKPM : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JDMEGEMFAHG; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCICCDIPKPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCICCDIPKPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCICCDIPKPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCICCDIPKPM_OOMHGIGLFKE_OFFSET))(this);
	}
};
