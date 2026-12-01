#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define ADIIPBJEJEJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136DA860)
#define ADIIPBJEJEJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136DA790)
#define ADIIPBJEJEJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136DA5C0)
#define ADIIPBJEJEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x136DA850)

inline static constexpr unsigned int ADIIPBJEJEJ_TypeDefinitionIndex = 48225;

class ADIIPBJEJEJ : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* DFJGPGPDPLI; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* LDLCNCAEACB; // 0x20
	::EBCLJGKEICM* OMLJIAFEPGD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIIPBJEJEJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADIIPBJEJEJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADIIPBJEJEJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIIPBJEJEJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
