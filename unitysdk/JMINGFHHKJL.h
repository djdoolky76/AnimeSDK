#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHadalTabRowWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define JMINGFHHKJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18291100)
#define JMINGFHHKJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18291030)
#define JMINGFHHKJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18290E60)
#define JMINGFHHKJL__CTOR_OFFSET UNITYSDK_OFFSET(0x182910F0)

inline static constexpr unsigned int JMINGFHHKJL_TypeDefinitionIndex = 96224;

class JMINGFHHKJL : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIHadalTabRowWidgetController*>* LLKINPHCAIJ; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIHadalTabRowWidgetController*>* NHDPIELANOF; // 0x20
	::JCDKDPFBJEG* ILHPIPEFLBC; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIHadalTabRowWidgetController*>* HGEDIACLAKB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMINGFHHKJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMINGFHHKJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMINGFHHKJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMINGFHHKJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
