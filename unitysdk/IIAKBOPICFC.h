#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class ImgTextParserBase; }
namespace MoleMole { class UIControlCollection; }

#define IIAKBOPICFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1659BEB0)
#define IIAKBOPICFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1659BDB0)
#define IIAKBOPICFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1659BBD0)
#define IIAKBOPICFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1659BEA0)

inline static constexpr unsigned int IIAKBOPICFC_TypeDefinitionIndex = 63342;

class IIAKBOPICFC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GAEPGPIBBBC; // 0x18
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x20
	::FBHGBBPGIDE* EJNBADCFKPI; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::MoleMole::ImgTextParserBase* HBECBIHICJP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAKBOPICFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIAKBOPICFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIAKBOPICFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAKBOPICFC_OOMHGIGLFKE_OFFSET))(this);
	}
};
