#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define PCLOAKGFCPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18021170)
#define PCLOAKGFCPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180210A0)
#define PCLOAKGFCPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18020EC0)
#define PCLOAKGFCPL__CTOR_OFFSET UNITYSDK_OFFSET(0x18021160)

inline static constexpr unsigned int PCLOAKGFCPL_TypeDefinitionIndex = 42082;

class PCLOAKGFCPL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LOGHOCJEMAD; // 0x18
	::MoleMole::UIGeneralButtonController* BHLPHGBFALK; // 0x20
	::EBCLJGKEICM* MMLFGFBKFPC; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCLOAKGFCPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCLOAKGFCPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCLOAKGFCPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCLOAKGFCPL_OOMHGIGLFKE_OFFSET))(this);
	}
};
