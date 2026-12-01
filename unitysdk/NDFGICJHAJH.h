#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIActivityDemoTrialPreviewBtnWidgetController; }
namespace MoleMole { class UIActivityMainLineTeleportWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
template <typename T> class DKHLMKMHCDN_1;

#define NDFGICJHAJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1328D580)
#define NDFGICJHAJH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1328D4B0)
#define NDFGICJHAJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1328D2F0)
#define NDFGICJHAJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1328D570)

inline static constexpr unsigned int NDFGICJHAJH_TypeDefinitionIndex = 90942;

class NDFGICJHAJH : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* PKEMJFINKME; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivityDemoTrialPreviewBtnWidgetController*>* ICFKNDBGCMI; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIActivityMainLineTeleportWidgetController*>* MJFFFBKNPFH; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIActivityMainLineTeleportWidgetController*>* PJHIGBNFOBK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDFGICJHAJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDFGICJHAJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDFGICJHAJH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDFGICJHAJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
