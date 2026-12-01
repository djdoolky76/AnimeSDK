#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define EJKAEMLCLMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12F1F530)
#define EJKAEMLCLMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12F1F480)
#define EJKAEMLCLMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12F1F2A0)
#define EJKAEMLCLMP__CTOR_OFFSET UNITYSDK_OFFSET(0x12F1F520)

inline static constexpr unsigned int EJKAEMLCLMP_TypeDefinitionIndex = 58643;

class EJKAEMLCLMP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::MoleMole::UIGeneralButtonController* NLIMAKAKCMC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKAEMLCLMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJKAEMLCLMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKAEMLCLMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJKAEMLCLMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
