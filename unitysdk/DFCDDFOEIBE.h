#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define DFCDDFOEIBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C076E0)
#define DFCDDFOEIBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C075A0)
#define DFCDDFOEIBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C07380)
#define DFCDDFOEIBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17C076D0)

inline static constexpr unsigned int DFCDDFOEIBE_TypeDefinitionIndex = 53601;

class DFCDDFOEIBE : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* HGDHADBMFOJ; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* PCMLGACGJBD; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* BOBLGBANNGO; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* DCBLHMDKADN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCDDFOEIBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCDDFOEIBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
