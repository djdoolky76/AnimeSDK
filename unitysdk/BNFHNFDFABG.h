#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }

#define BNFHNFDFABG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1402B850)
#define BNFHNFDFABG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1402B780)
#define BNFHNFDFABG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1402B5E0)
#define BNFHNFDFABG__CTOR_OFFSET UNITYSDK_OFFSET(0x1402B840)

inline static constexpr unsigned int BNFHNFDFABG_TypeDefinitionIndex = 49742;

class BNFHNFDFABG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x18
	::MoleMole::NotificationBadge* HLEJDDNIJDC; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFHNFDFABG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNFHNFDFABG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNFHNFDFABG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFHNFDFABG_OOMHGIGLFKE_OFFSET))(this);
	}
};
