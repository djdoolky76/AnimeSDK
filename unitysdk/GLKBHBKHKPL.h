#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define GLKBHBKHKPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A1A580)
#define GLKBHBKHKPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A1A4B0)
#define GLKBHBKHKPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A1A370)
#define GLKBHBKHKPL__CTOR_OFFSET UNITYSDK_OFFSET(0x13A1A570)

inline static constexpr unsigned int GLKBHBKHKPL_TypeDefinitionIndex = 69393;

class GLKBHBKHKPL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EJLNLLAOPHD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLKBHBKHKPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLKBHBKHKPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLKBHBKHKPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLKBHBKHKPL_OOMHGIGLFKE_OFFSET))(this);
	}
};
