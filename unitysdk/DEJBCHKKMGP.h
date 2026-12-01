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

#define DEJBCHKKMGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x191FC3A0)
#define DEJBCHKKMGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x191FC2A0)
#define DEJBCHKKMGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191FC0A0)
#define DEJBCHKKMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x191FC390)

inline static constexpr unsigned int DEJBCHKKMGP_TypeDefinitionIndex = 66906;

class DEJBCHKKMGP : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* ADFLNLPGGKL; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonTopUIWidgetController*>* CMPJPGHCGPJ; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonInfoUIWidgetController*>* DOHOAHPFPMB; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* FMFCLAJAMOG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJBCHKKMGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEJBCHKKMGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJBCHKKMGP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEJBCHKKMGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
