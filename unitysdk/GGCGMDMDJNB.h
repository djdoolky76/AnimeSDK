#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISuibianDirectionIconWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define GGCGMDMDJNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C634BA0)
#define GGCGMDMDJNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C634AD0)
#define GGCGMDMDJNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C634920)
#define GGCGMDMDJNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C634B90)

inline static constexpr unsigned int GGCGMDMDJNB_TypeDefinitionIndex = 43945;

class GGCGMDMDJNB : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UISuibianDirectionIconWidgetController*>* FPPMGCLPCNO; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UISuibianDirectionIconWidgetController*>* JGAMEACOKFN; // 0x20
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCGMDMDJNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGCGMDMDJNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGCGMDMDJNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCGMDMDJNB_OOMHGIGLFKE_OFFSET))(this);
	}
};
