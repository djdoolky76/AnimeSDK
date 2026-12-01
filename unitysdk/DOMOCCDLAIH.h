#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define DOMOCCDLAIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144359F0)
#define DOMOCCDLAIH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14435920)
#define DOMOCCDLAIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14435760)
#define DOMOCCDLAIH__CTOR_OFFSET UNITYSDK_OFFSET(0x144359E0)

inline static constexpr unsigned int DOMOCCDLAIH_TypeDefinitionIndex = 84724;

class DOMOCCDLAIH : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::EBCLJGKEICM* BAJELAAHAMG; // 0x28
	::EBCLJGKEICM* KDGGDOJEPHC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMOCCDLAIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOMOCCDLAIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOMOCCDLAIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMOCCDLAIH_OOMHGIGLFKE_OFFSET))(this);
	}
};
