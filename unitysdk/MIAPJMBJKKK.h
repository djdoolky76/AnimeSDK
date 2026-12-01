#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInterKnotOverNightPostWidgetController; }
namespace MoleMole { class UIInterKnotPageConfig; }
template <typename T> class DKHLMKMHCDN_1;

#define MIAPJMBJKKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x123119A0)
#define MIAPJMBJKKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x123118B0)
#define MIAPJMBJKKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12311710)
#define MIAPJMBJKKK__CTOR_OFFSET UNITYSDK_OFFSET(0x12311990)

inline static constexpr unsigned int MIAPJMBJKKK_TypeDefinitionIndex = 76584;

class MIAPJMBJKKK : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIInterKnotPageConfig* LJCBHDIOOEK; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIInterKnotOverNightPostWidgetController*>* JDDOPMKLOJM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAPJMBJKKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIAPJMBJKKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIAPJMBJKKK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIAPJMBJKKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
