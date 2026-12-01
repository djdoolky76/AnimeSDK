#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define CIAPLLIEHLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1837D4C0)
#define CIAPLLIEHLF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1837D3F0)
#define CIAPLLIEHLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1837D220)
#define CIAPLLIEHLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1837D4B0)

inline static constexpr unsigned int CIAPLLIEHLF_TypeDefinitionIndex = 84719;

class CIAPLLIEHLF : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* BLMJFBOKEFB; // 0x18
	::EBCLJGKEICM* IHKELBBMKEA; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HJFHFGBEJME; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAPLLIEHLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIAPLLIEHLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAPLLIEHLF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIAPLLIEHLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
