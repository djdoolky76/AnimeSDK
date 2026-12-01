#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define ADPGHFPJFAJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A69640)
#define ADPGHFPJFAJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A69590)
#define ADPGHFPJFAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A69410)
#define ADPGHFPJFAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13A69630)

inline static constexpr unsigned int ADPGHFPJFAJ_TypeDefinitionIndex = 80029;

class ADPGHFPJFAJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGHFPJFAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADPGHFPJFAJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPGHFPJFAJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADPGHFPJFAJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
