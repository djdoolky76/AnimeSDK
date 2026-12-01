#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIAntiqueCollectWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define INAFHPBNHFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160B4740)
#define INAFHPBNHFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160B4670)
#define INAFHPBNHFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160B4470)
#define INAFHPBNHFA__CTOR_OFFSET UNITYSDK_OFFSET(0x160B4730)

inline static constexpr unsigned int INAFHPBNHFA_TypeDefinitionIndex = 63729;

class INAFHPBNHFA : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x20
	::EBCLJGKEICM* DFDINFMFELD; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* IONDFHEJMDK; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIAntiqueCollectWidgetController*>* PKKJHBINAKM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAFHPBNHFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INAFHPBNHFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INAFHPBNHFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAFHPBNHFA_OOMHGIGLFKE_OFFSET))(this);
	}
};
