#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define HDHEJHJOPGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A37890)
#define HDHEJHJOPGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A377E0)
#define HDHEJHJOPGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A37670)
#define HDHEJHJOPGP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A37880)

inline static constexpr unsigned int HDHEJHJOPGP_TypeDefinitionIndex = 83742;

class HDHEJHJOPGP : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* ENHAGBINNFN; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* MHPLOOKFGFL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHEJHJOPGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDHEJHJOPGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDHEJHJOPGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHEJHJOPGP_OOMHGIGLFKE_OFFSET))(this);
	}
};
