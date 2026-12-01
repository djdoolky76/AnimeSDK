#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define JDADGHNJCLJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160D2DC0)
#define JDADGHNJCLJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160D2D10)
#define JDADGHNJCLJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160D2B70)
#define JDADGHNJCLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x160D2DB0)

inline static constexpr unsigned int JDADGHNJCLJ_TypeDefinitionIndex = 45949;

class JDADGHNJCLJ : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::EBCLJGKEICM* GHPAJDHFDFE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDADGHNJCLJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDADGHNJCLJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDADGHNJCLJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDADGHNJCLJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
