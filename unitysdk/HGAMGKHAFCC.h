#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FDLLHEMNEFD;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
template <typename T> class GAHFEIFNJIF_1;

#define HGAMGKHAFCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18C019E0)
#define HGAMGKHAFCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18C01910)
#define HGAMGKHAFCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18C017D0)
#define HGAMGKHAFCC__CTOR_OFFSET UNITYSDK_OFFSET(0x18C019D0)

inline static constexpr unsigned int HGAMGKHAFCC_TypeDefinitionIndex = 72543;

class HGAMGKHAFCC : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::FDLLHEMNEFD*>* KKNENPOHNIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAMGKHAFCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGAMGKHAFCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGAMGKHAFCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAMGKHAFCC_OOMHGIGLFKE_OFFSET))(this);
	}
};
