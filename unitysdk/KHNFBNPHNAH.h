#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define KHNFBNPHNAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F053D0)
#define KHNFBNPHNAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F052E0)
#define KHNFBNPHNAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F05170)
#define KHNFBNPHNAH__CTOR_OFFSET UNITYSDK_OFFSET(0x19F053C0)

inline static constexpr unsigned int KHNFBNPHNAH_TypeDefinitionIndex = 67090;

class KHNFBNPHNAH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HHFFGLKBECG; // 0x18
	::EBCLJGKEICM* OEDGAODKAJI; // 0x20
	::MoleMole::MonoGamepadModule* APNJKCFENJN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHNFBNPHNAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHNFBNPHNAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHNFBNPHNAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHNFBNPHNAH_OOMHGIGLFKE_OFFSET))(this);
	}
};
