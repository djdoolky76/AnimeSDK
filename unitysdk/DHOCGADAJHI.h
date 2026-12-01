#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFriendChatCommonInfoUIWidgetController; }
namespace MoleMole { class UIFriendChatCommonTopUIWidgetController; }
namespace System { class Object; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define DHOCGADAJHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14420A40)
#define DHOCGADAJHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14420940)
#define DHOCGADAJHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14420740)
#define DHOCGADAJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x14420A30)

inline static constexpr unsigned int DHOCGADAJHI_TypeDefinitionIndex = 96434;

class DHOCGADAJHI : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonTopUIWidgetController*>* CMPJPGHCGPJ; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonInfoUIWidgetController*>* DOHOAHPFPMB; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* OKDHJJAFBJH; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* CDBAKBCPNOI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHOCGADAJHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHOCGADAJHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHOCGADAJHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHOCGADAJHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
