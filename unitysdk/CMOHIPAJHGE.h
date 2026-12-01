#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }

#define CMOHIPAJHGE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199F4C90)
#define CMOHIPAJHGE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199F4B90)
#define CMOHIPAJHGE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199F49B0)
#define CMOHIPAJHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x199F4C80)

inline static constexpr unsigned int CMOHIPAJHGE_TypeDefinitionIndex = 64940;

class CMOHIPAJHGE : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::FBHGBBPGIDE* OOEFFNHLOAH; // 0x28
	::EBCLJGKEICM* BBHDKPEIMAA; // 0x30
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOHIPAJHGE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMOHIPAJHGE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOHIPAJHGE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMOHIPAJHGE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
