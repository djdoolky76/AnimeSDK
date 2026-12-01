#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFriendInfoWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define ECIIBAEJAHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1DCA0D10)
#define ECIIBAEJAHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1DCA0C60)
#define ECIIBAEJAHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1DCA0AE0)
#define ECIIBAEJAHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA0D00)

inline static constexpr unsigned int ECIIBAEJAHI_TypeDefinitionIndex = 86149;

class ECIIBAEJAHI : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIFriendInfoWidgetController*>* ELINHILIHGL; // 0x18
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIIBAEJAHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECIIBAEJAHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIIBAEJAHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECIIBAEJAHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
