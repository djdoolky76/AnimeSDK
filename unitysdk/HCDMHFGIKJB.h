#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIConsoleCameraBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralConsoleBtnWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define HCDMHFGIKJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17554990)
#define HCDMHFGIKJB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17554770)
#define HCDMHFGIKJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17554460)
#define HCDMHFGIKJB__CTOR_OFFSET UNITYSDK_OFFSET(0x17554980)

inline static constexpr unsigned int HCDMHFGIKJB_TypeDefinitionIndex = 56075;

class HCDMHFGIKJB : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralConsoleBtnWidgetController*>* OJPGPKNIOFB; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIConsoleCameraBtnWidgetController*>* BPDJKBOCKHL; // 0x20
	::EBCLJGKEICM* CCIBJDFHIMP; // 0x28
	::EBCLJGKEICM* FOMODDBHFOH; // 0x30
	::EBCLJGKEICM* CDHOKPBKONJ; // 0x38
	::EBCLJGKEICM* LHPCEMJAMII; // 0x40
	::EBCLJGKEICM* LPHOHNDHGFM; // 0x48
	::EBCLJGKEICM* PDNPIFEGGDD; // 0x50
	::EBCLJGKEICM* BKGEKLNBNNE; // 0x58
	::EBCLJGKEICM* HFPKCKOPPDB; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralConsoleBtnWidgetController*>* AGGLHKFHPPH; // 0x68
	::EBCLJGKEICM* IBIDBODEMGF; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCDMHFGIKJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCDMHFGIKJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCDMHFGIKJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCDMHFGIKJB_OOMHGIGLFKE_OFFSET))(this);
	}
};
