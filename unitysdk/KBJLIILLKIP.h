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

#define KBJLIILLKIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF16CF0)
#define KBJLIILLKIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFF16BF0)
#define KBJLIILLKIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF169D0)
#define KBJLIILLKIP__CTOR_OFFSET UNITYSDK_OFFSET(0xFF16CE0)

inline static constexpr unsigned int KBJLIILLKIP_TypeDefinitionIndex = 40641;

class KBJLIILLKIP : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonTopUIWidgetController*>* CMPJPGHCGPJ; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* DFGCHKHPALI; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonInfoUIWidgetController*>* DOHOAHPFPMB; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* BAOEJLPFEOA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJLIILLKIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBJLIILLKIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBJLIILLKIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJLIILLKIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
