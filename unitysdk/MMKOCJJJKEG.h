#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define MMKOCJJJKEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x108343C0)
#define MMKOCJJJKEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10834330)
#define MMKOCJJJKEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10834190)
#define MMKOCJJJKEG__CTOR_OFFSET UNITYSDK_OFFSET(0x108343B0)

inline static constexpr unsigned int MMKOCJJJKEG_TypeDefinitionIndex = 52270;

class MMKOCJJJKEG : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKOCJJJKEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMKOCJJJKEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMKOCJJJKEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKOCJJJKEG_OOMHGIGLFKE_OFFSET))(this);
	}
};
