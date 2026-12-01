#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define LMDECGIDNID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131CC970)
#define LMDECGIDNID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131CC850)
#define LMDECGIDNID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131CC600)
#define LMDECGIDNID__CTOR_OFFSET UNITYSDK_OFFSET(0x131CC960)

inline static constexpr unsigned int LMDECGIDNID_TypeDefinitionIndex = 83840;

class LMDECGIDNID : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDECGIDNID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMDECGIDNID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMDECGIDNID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDECGIDNID_OOMHGIGLFKE_OFFSET))(this);
	}
};
