#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define FLCEGCBPNCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167321F0)
#define FLCEGCBPNCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16732120)
#define FLCEGCBPNCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16731FA0)
#define FLCEGCBPNCO__CTOR_OFFSET UNITYSDK_OFFSET(0x167321E0)

inline static constexpr unsigned int FLCEGCBPNCO_TypeDefinitionIndex = 88966;

class FLCEGCBPNCO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* NDLPCMLGHAN; // 0x18
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x20
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCEGCBPNCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLCEGCBPNCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCEGCBPNCO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLCEGCBPNCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
