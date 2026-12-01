#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class CanvasGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define LNEEHBBCPPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A36C10)
#define LNEEHBBCPPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A36B40)
#define LNEEHBBCPPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A36950)
#define LNEEHBBCPPH__CTOR_OFFSET UNITYSDK_OFFSET(0x15A36C00)

inline static constexpr unsigned int LNEEHBBCPPH_TypeDefinitionIndex = 61087;

class LNEEHBBCPPH : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x18
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x20
	::UnityEngine::CanvasGroup* FBILAMGMKNH; // 0x28
	::EBCLJGKEICM* GJOJMHNOPDF; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::MoleMole::UIGeneralButtonController* MKPOOLFMDIO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEEHBBCPPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNEEHBBCPPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEEHBBCPPH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNEEHBBCPPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
