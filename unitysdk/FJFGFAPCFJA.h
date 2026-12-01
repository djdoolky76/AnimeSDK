#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"
#include "unitysdk/OKBEEEHMOMF.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIShareBtnWidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define FJFGFAPCFJA_AIMAIIEHHHH_OFFSET UNITYSDK_OFFSET(0x1672AEF0)
#define FJFGFAPCFJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1672AE50)
#define FJFGFAPCFJA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1672AD80)
#define FJFGFAPCFJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1672ABB0)
#define FJFGFAPCFJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1672AE40)

inline static constexpr unsigned int FJFGFAPCFJA_TypeDefinitionIndex = 79207;

class FJFGFAPCFJA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* CCIABMKAJJI; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIShareBtnWidgetController*>* DIMNGAKLEPB; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* KKNENPOHNIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFGFAPCFJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* AIMAIIEHHHH(::OKBEEEHMOMF OPKODEPIJEH)
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID, ::OKBEEEHMOMF))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_AIMAIIEHHHH_OFFSET))(this, OPKODEPIJEH);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_OOMHGIGLFKE_OFFSET))(this);
	}
};
