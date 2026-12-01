#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define MJLEAKOPMAJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20A66990)
#define MJLEAKOPMAJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20A66890)
#define MJLEAKOPMAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20A66670)
#define MJLEAKOPMAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20A66980)

inline static constexpr unsigned int MJLEAKOPMAJ_TypeDefinitionIndex = 98864;

class MJLEAKOPMAJ : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* POLOLOGJOAI; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* GCOIAONPMIB; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* GMJFLMHIFBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
