#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class DKHLMKMHCDN_1;

#define ONFGLCIPHBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19281F50)
#define ONFGLCIPHBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19281E80)
#define ONFGLCIPHBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19281CA0)
#define ONFGLCIPHBA__CTOR_OFFSET UNITYSDK_OFFSET(0x19281F40)

inline static constexpr unsigned int ONFGLCIPHBA_TypeDefinitionIndex = 89353;

class ONFGLCIPHBA : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* MPPMOFJLMAA; // 0x18
	::MoleMole::MonoGamepadCustomList* GCBEIAPDHEC; // 0x20
	::MoleMole::MonoInputKey* LHJOCOCPJMA; // 0x28
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* JJMFDIGBCCP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFGLCIPHBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONFGLCIPHBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONFGLCIPHBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFGLCIPHBA_OOMHGIGLFKE_OFFSET))(this);
	}
};
