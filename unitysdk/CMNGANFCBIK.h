#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define CMNGANFCBIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12991D10)
#define CMNGANFCBIK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12991C80)
#define CMNGANFCBIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12991B40)
#define CMNGANFCBIK__CTOR_OFFSET UNITYSDK_OFFSET(0x12991D00)

inline static constexpr unsigned int CMNGANFCBIK_TypeDefinitionIndex = 52167;

class CMNGANFCBIK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMNGANFCBIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMNGANFCBIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMNGANFCBIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMNGANFCBIK_OOMHGIGLFKE_OFFSET))(this);
	}
};
