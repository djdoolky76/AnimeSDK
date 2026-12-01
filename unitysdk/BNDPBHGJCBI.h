#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define BNDPBHGJCBI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153F7310)
#define BNDPBHGJCBI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153F7280)
#define BNDPBHGJCBI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153F70A0)
#define BNDPBHGJCBI__CTOR_OFFSET UNITYSDK_OFFSET(0x153F7300)

inline static constexpr unsigned int BNDPBHGJCBI_TypeDefinitionIndex = 83359;

class BNDPBHGJCBI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IIAGFNGPAAI; // 0x18
	::UnityEngine::RectTransform* DDJPDGLJHLP; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::RectTransform* DMBOIAGKMIO; // 0x30
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x38
	::JCDKDPFBJEG* KKNENPOHNIM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDPBHGJCBI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNDPBHGJCBI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNDPBHGJCBI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDPBHGJCBI_OOMHGIGLFKE_OFFSET))(this);
	}
};
