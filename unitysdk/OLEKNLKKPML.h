#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISuibianTempleToTownRowWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define OLEKNLKKPML_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x143E7EA0)
#define OLEKNLKKPML_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x143E7D60)
#define OLEKNLKKPML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x143E7B40)
#define OLEKNLKKPML__CTOR_OFFSET UNITYSDK_OFFSET(0x143E7E90)

inline static constexpr unsigned int OLEKNLKKPML_TypeDefinitionIndex = 57063;

class OLEKNLKKPML : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleToTownRowWidgetController*>* CFJLHECCEBL; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleToTownRowWidgetController*>* MDLJNGGMIHB; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleToTownRowWidgetController*>* MMGLEFBPEIC; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleToTownRowWidgetController*>* FKLBADOOKMC; // 0x38
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLEKNLKKPML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLEKNLKKPML_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLEKNLKKPML_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLEKNLKKPML_OOMHGIGLFKE_OFFSET))(this);
	}
};
