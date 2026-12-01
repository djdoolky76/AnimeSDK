#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define DAMLNIAKPIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13AD74A0)
#define DAMLNIAKPIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13AD73D0)
#define DAMLNIAKPIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13AD71A0)
#define DAMLNIAKPIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD7490)

inline static constexpr unsigned int DAMLNIAKPIE_TypeDefinitionIndex = 72893;

class DAMLNIAKPIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PAIFPFBKMLB; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* KECHPGCGOOD; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* AFIBAPIMFKJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMLNIAKPIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
