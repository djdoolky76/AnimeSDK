#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define BOHEEFCAPIB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1847EDA0)
#define BOHEEFCAPIB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1847ECD0)
#define BOHEEFCAPIB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1847EB90)
#define BOHEEFCAPIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1847ED90)

inline static constexpr unsigned int BOHEEFCAPIB_TypeDefinitionIndex = 82758;

class BOHEEFCAPIB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DFDINFMFELD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHEEFCAPIB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHEEFCAPIB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHEEFCAPIB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHEEFCAPIB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
