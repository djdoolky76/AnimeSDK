#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define JFCPFKANHND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1470B480)
#define JFCPFKANHND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1470B3B0)
#define JFCPFKANHND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1470B260)
#define JFCPFKANHND__CTOR_OFFSET UNITYSDK_OFFSET(0x1470B470)

inline static constexpr unsigned int JFCPFKANHND_TypeDefinitionIndex = 58468;

class JFCPFKANHND : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCPFKANHND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFCPFKANHND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCPFKANHND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFCPFKANHND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
