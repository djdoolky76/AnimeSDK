#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInterKnotOverNightPostWidgetController; }
namespace MoleMole { class UIInterKnotPageConfig; }
template <typename T> class DKHLMKMHCDN_1;

#define DMDOKKMINGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161D4630)
#define DMDOKKMINGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x161D4540)
#define DMDOKKMINGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161D43A0)
#define DMDOKKMINGP__CTOR_OFFSET UNITYSDK_OFFSET(0x161D4620)

inline static constexpr unsigned int DMDOKKMINGP_TypeDefinitionIndex = 76564;

class DMDOKKMINGP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::MoleMole::UIInterKnotPageConfig* LJCBHDIOOEK; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIInterKnotOverNightPostWidgetController*>* JDDOPMKLOJM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDOKKMINGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMDOKKMINGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDOKKMINGP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMDOKKMINGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
