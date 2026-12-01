#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define JFFEJDPMDOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15639370)
#define JFFEJDPMDOA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156392C0)
#define JFFEJDPMDOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15639120)
#define JFFEJDPMDOA__CTOR_OFFSET UNITYSDK_OFFSET(0x15639360)

inline static constexpr unsigned int JFFEJDPMDOA_TypeDefinitionIndex = 43237;

class JFFEJDPMDOA : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFEJDPMDOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFFEJDPMDOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFEJDPMDOA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFFEJDPMDOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
