#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }

#define GCPPJHLEKDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12D85EB0)
#define GCPPJHLEKDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12D85DE0)
#define GCPPJHLEKDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12D85C20)
#define GCPPJHLEKDO__CTOR_OFFSET UNITYSDK_OFFSET(0x12D85EA0)

inline static constexpr unsigned int GCPPJHLEKDO_TypeDefinitionIndex = 88936;

class GCPPJHLEKDO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x20
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPPJHLEKDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPPJHLEKDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPPJHLEKDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPPJHLEKDO_OOMHGIGLFKE_OFFSET))(this);
	}
};
