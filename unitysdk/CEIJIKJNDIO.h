#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define CEIJIKJNDIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D6A01B0)
#define CEIJIKJNDIO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D6A0070)
#define CEIJIKJNDIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D69FED0)
#define CEIJIKJNDIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A01A0)

inline static constexpr unsigned int CEIJIKJNDIO_TypeDefinitionIndex = 86377;

class CEIJIKJNDIO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::FBHGBBPGIDE* ELAGKLDKFCB; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::FBHGBBPGIDE* LOFNNOKJENI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIJIKJNDIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEIJIKJNDIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEIJIKJNDIO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIJIKJNDIO_OOMHGIGLFKE_OFFSET))(this);
	}
};
