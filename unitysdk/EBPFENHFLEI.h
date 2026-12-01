#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EBPFENHFLEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14671A10)
#define EBPFENHFLEI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14671980)
#define EBPFENHFLEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14671830)
#define EBPFENHFLEI__CTOR_OFFSET UNITYSDK_OFFSET(0x14671A00)

inline static constexpr unsigned int EBPFENHFLEI_TypeDefinitionIndex = 97134;

class EBPFENHFLEI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IOODLKODPDA; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPFENHFLEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBPFENHFLEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPFENHFLEI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBPFENHFLEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
