#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define CEOICKAAAAG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167B0D50)
#define CEOICKAAAAG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x167B0CC0)
#define CEOICKAAAAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167B0AF0)
#define CEOICKAAAAG__CTOR_OFFSET UNITYSDK_OFFSET(0x167B0D40)

inline static constexpr unsigned int CEOICKAAAAG_TypeDefinitionIndex = 64584;

class CEOICKAAAAG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* ICFJMGMEBKM; // 0x18
	::JCDKDPFBJEG* JLBDCPJDMOB; // 0x20
	::UnityEngine::Transform* LHMFJOCCHNA; // 0x28
	::UnityEngine::Transform* CBOOKNDKAEM; // 0x30
	::FBHGBBPGIDE* MDBKAPMJEML; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOICKAAAAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEOICKAAAAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOICKAAAAG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEOICKAAAAG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
