#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define NAEECEDBLDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x193BE810)
#define NAEECEDBLDK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x193BE740)
#define NAEECEDBLDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x193BE600)
#define NAEECEDBLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x193BE800)

inline static constexpr unsigned int NAEECEDBLDK_TypeDefinitionIndex = 93420;

class NAEECEDBLDK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DIMNGAKLEPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEECEDBLDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAEECEDBLDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEECEDBLDK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAEECEDBLDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
