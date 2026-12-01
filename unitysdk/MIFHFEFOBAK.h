#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MIFHFEFOBAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142670C0)
#define MIFHFEFOBAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14266FC0)
#define MIFHFEFOBAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14266D80)
#define MIFHFEFOBAK__CTOR_OFFSET UNITYSDK_OFFSET(0x142670B0)

inline static constexpr unsigned int MIFHFEFOBAK_TypeDefinitionIndex = 47559;

class MIFHFEFOBAK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HJHBIEPMPDH; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::RectTransform* MILHJJPJKFB; // 0x28
	::FBHGBBPGIDE* MHKENLMCPKL; // 0x30
	::EBCLJGKEICM* ECCJGONCNJJ; // 0x38
	::FBHGBBPGIDE* PCFCNBPBBFN; // 0x40
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFHFEFOBAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIFHFEFOBAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFHFEFOBAK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIFHFEFOBAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
