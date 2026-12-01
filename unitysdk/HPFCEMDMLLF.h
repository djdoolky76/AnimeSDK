#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define HPFCEMDMLLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15C11430)
#define HPFCEMDMLLF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15C11360)
#define HPFCEMDMLLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15C11210)
#define HPFCEMDMLLF__CTOR_OFFSET UNITYSDK_OFFSET(0x15C11420)

inline static constexpr unsigned int HPFCEMDMLLF_TypeDefinitionIndex = 73998;

class HPFCEMDMLLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MPAICJEBOCD; // 0x18
	::EBCLJGKEICM* BCNODCMCKGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFCEMDMLLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPFCEMDMLLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPFCEMDMLLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFCEMDMLLF_OOMHGIGLFKE_OFFSET))(this);
	}
};
