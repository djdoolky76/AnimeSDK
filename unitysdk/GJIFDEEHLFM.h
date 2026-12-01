#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define GJIFDEEHLFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17525830)
#define GJIFDEEHLFM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x175257A0)
#define GJIFDEEHLFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17525620)
#define GJIFDEEHLFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17525820)

inline static constexpr unsigned int GJIFDEEHLFM_TypeDefinitionIndex = 87689;

class GJIFDEEHLFM : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* PCMLGACGJBD; // 0x18
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIFDEEHLFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJIFDEEHLFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJIFDEEHLFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIFDEEHLFM_OOMHGIGLFKE_OFFSET))(this);
	}
};
