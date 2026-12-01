#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PBHHCPJECEP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1839F0)
#define PBHHCPJECEP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C183820)
#define PBHHCPJECEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C183520)
#define PBHHCPJECEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1839E0)

inline static constexpr unsigned int PBHHCPJECEP_TypeDefinitionIndex = 62123;

class PBHHCPJECEP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x18
	::FBHGBBPGIDE* HLCKIAOGEHE; // 0x20
	::UnityEngine::GameObject* ICMLCLGPOPH; // 0x28
	::FBHGBBPGIDE* JMDDKHFLIIM; // 0x30
	::UnityEngine::RectTransform* HKBKKHFNCOD; // 0x38
	::FBHGBBPGIDE* IFECDIHIBIB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PNMFFBLGJPO; // 0x48
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x50
	::UnityEngine::GameObject* LJNOABAEOBL; // 0x58
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x60
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x68
	::FBHGBBPGIDE* FBJBMAIAEAN; // 0x70
	::FBHGBBPGIDE* CCEECIOJPNO; // 0x78
	::FBHGBBPGIDE* KGCPLKOAMEB; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBHHCPJECEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBHHCPJECEP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBHHCPJECEP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBHHCPJECEP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
