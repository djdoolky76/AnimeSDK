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

#define NFAGDIBKIJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1619A3A0)
#define NFAGDIBKIJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1619A2A0)
#define NFAGDIBKIJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1619A0A0)
#define NFAGDIBKIJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1619A390)

inline static constexpr unsigned int NFAGDIBKIJD_TypeDefinitionIndex = 87977;

class NFAGDIBKIJD : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* LEGBLHOBLLP; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonInfoUIWidgetController*>* DOHOAHPFPMB; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonTopUIWidgetController*>* CMPJPGHCGPJ; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* JFLPGBBIAGF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAGDIBKIJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFAGDIBKIJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFAGDIBKIJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAGDIBKIJD_OOMHGIGLFKE_OFFSET))(this);
	}
};
