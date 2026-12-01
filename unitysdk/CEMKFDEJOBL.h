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

#define CEMKFDEJOBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BD0380)
#define CEMKFDEJOBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BD0280)
#define CEMKFDEJOBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BD0060)
#define CEMKFDEJOBL__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD0370)

inline static constexpr unsigned int CEMKFDEJOBL_TypeDefinitionIndex = 84998;

class CEMKFDEJOBL : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonInfoUIWidgetController*>* DOHOAHPFPMB; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* CHFFNBOHLOA; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* KMKOFMHIHCL; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonTopUIWidgetController*>* CMPJPGHCGPJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMKFDEJOBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEMKFDEJOBL_OOMHGIGLFKE_OFFSET))(this);
	}
};
