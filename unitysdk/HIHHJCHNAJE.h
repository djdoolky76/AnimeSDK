#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIOverlordFeastLevelWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define HIHHJCHNAJE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1696E780)
#define HIHHJCHNAJE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1696E690)
#define HIHHJCHNAJE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1696E4E0)
#define HIHHJCHNAJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1696E770)

inline static constexpr unsigned int HIHHJCHNAJE_TypeDefinitionIndex = 70907;

class HIHHJCHNAJE : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIOverlordFeastLevelWidgetController*>* MBCHFJIFNNB; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::MoleMole::UIGeneralButtonController* CBPAHAMCIBG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHHJCHNAJE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIHHJCHNAJE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIHHJCHNAJE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHHJCHNAJE_OOMHGIGLFKE_OFFSET))(this);
	}
};
