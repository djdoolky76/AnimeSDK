#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define KBEJEHABLGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C983C50)
#define KBEJEHABLGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C983BF0)
#define KBEJEHABLGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C983C40)

inline static constexpr unsigned int KBEJEHABLGF_TypeDefinitionIndex = 52329;

class KBEJEHABLGF : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEJEHABLGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBEJEHABLGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBEJEHABLGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
