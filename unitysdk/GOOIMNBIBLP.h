#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define GOOIMNBIBLP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BAF680)
#define GOOIMNBIBLP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BAF5F0)
#define GOOIMNBIBLP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BAF440)
#define GOOIMNBIBLP__CTOR_OFFSET UNITYSDK_OFFSET(0x13BAF670)

inline static constexpr unsigned int GOOIMNBIBLP_TypeDefinitionIndex = 54436;

class GOOIMNBIBLP : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x18
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x20
	::UnityEngine::GameObject* EPMGCIAKDKF; // 0x28
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOIMNBIBLP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOOIMNBIBLP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOOIMNBIBLP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOIMNBIBLP_OOMHGIGLFKE_OFFSET))(this);
	}
};
