#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define GMEALHAKKKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FCF330)
#define GMEALHAKKKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FCF260)
#define GMEALHAKKKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FCF120)
#define GMEALHAKKKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15FCF320)

inline static constexpr unsigned int GMEALHAKKKJ_TypeDefinitionIndex = 63933;

class GMEALHAKKKJ : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* FGILAOOCLHP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEALHAKKKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMEALHAKKKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEALHAKKKJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMEALHAKKKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
