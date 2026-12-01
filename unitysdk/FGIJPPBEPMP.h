#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define FGIJPPBEPMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14043450)
#define FGIJPPBEPMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14043310)
#define FGIJPPBEPMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x140430D0)
#define FGIJPPBEPMP__CTOR_OFFSET UNITYSDK_OFFSET(0x14043440)

inline static constexpr unsigned int FGIJPPBEPMP_TypeDefinitionIndex = 75151;

class FGIJPPBEPMP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OCEDJBNONGB; // 0x18
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x20
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x38
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x40
	::EBCLJGKEICM* BOIADFEDDMJ; // 0x48
	::FBHGBBPGIDE* OOIELGJKPAK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIJPPBEPMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGIJPPBEPMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIJPPBEPMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGIJPPBEPMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
