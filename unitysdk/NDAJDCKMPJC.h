#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define NDAJDCKMPJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10D739A0)
#define NDAJDCKMPJC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10D73890)
#define NDAJDCKMPJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10D736F0)
#define NDAJDCKMPJC__CTOR_OFFSET UNITYSDK_OFFSET(0x10D73990)

inline static constexpr unsigned int NDAJDCKMPJC_TypeDefinitionIndex = 67271;

class NDAJDCKMPJC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JOKCMLELMAD; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAJDCKMPJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDAJDCKMPJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAJDCKMPJC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDAJDCKMPJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
