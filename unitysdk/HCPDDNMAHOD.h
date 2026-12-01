#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralNewHintWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define HCPDDNMAHOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188AB3B0)
#define HCPDDNMAHOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x188AB270)
#define HCPDDNMAHOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188AB0A0)
#define HCPDDNMAHOD__CTOR_OFFSET UNITYSDK_OFFSET(0x188AB3A0)

inline static constexpr unsigned int HCPDDNMAHOD_TypeDefinitionIndex = 46312;

class HCPDDNMAHOD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IHNNILDMIGC; // 0x18
	::FBHGBBPGIDE* EPGDJDBEINL; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralNewHintWidgetController*>* KKGNELGHELL; // 0x28
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPDDNMAHOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCPDDNMAHOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPDDNMAHOD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCPDDNMAHOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
