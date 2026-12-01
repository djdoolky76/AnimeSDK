#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define AOPIOGMHDJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179E0050)
#define AOPIOGMHDJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179DFFA0)
#define AOPIOGMHDJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179DFE20)
#define AOPIOGMHDJF__CTOR_OFFSET UNITYSDK_OFFSET(0x179E0040)

inline static constexpr unsigned int AOPIOGMHDJF_TypeDefinitionIndex = 46298;

class AOPIOGMHDJF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NHIDJPPPAJK; // 0x18
	::EBCLJGKEICM* KDGGDOJEPHC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPIOGMHDJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOPIOGMHDJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOPIOGMHDJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPIOGMHDJF_OOMHGIGLFKE_OFFSET))(this);
	}
};
