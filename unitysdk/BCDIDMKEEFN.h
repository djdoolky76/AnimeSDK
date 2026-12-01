#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GAHFEIFNJIF_1;

#define BCDIDMKEEFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13728350)
#define BCDIDMKEEFN_LGNHBBJKIHC_OFFSET UNITYSDK_OFFSET(0x13728110)
#define BCDIDMKEEFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13728300)
#define BCDIDMKEEFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13727FC0)
#define BCDIDMKEEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x13728340)

inline static constexpr unsigned int BCDIDMKEEFN_TypeDefinitionIndex = 89177;

class BCDIDMKEEFN : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JLKNGIMLPOM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDIDMKEEFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCDIDMKEEFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDIDMKEEFN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LGNHBBJKIHC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCDIDMKEEFN_LGNHBBJKIHC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCDIDMKEEFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
