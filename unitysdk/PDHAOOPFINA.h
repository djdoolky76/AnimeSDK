#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define PDHAOOPFINA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C89830)
#define PDHAOOPFINA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C89760)
#define PDHAOOPFINA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C89620)
#define PDHAOOPFINA__CTOR_OFFSET UNITYSDK_OFFSET(0x14C89820)

inline static constexpr unsigned int PDHAOOPFINA_TypeDefinitionIndex = 49837;

class PDHAOOPFINA : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* HGEAFBLDJGO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDHAOOPFINA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDHAOOPFINA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDHAOOPFINA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDHAOOPFINA_OOMHGIGLFKE_OFFSET))(this);
	}
};
