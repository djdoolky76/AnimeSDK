#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define FBKEDLHCFLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1732BE80)
#define FBKEDLHCFLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1732BD80)
#define FBKEDLHCFLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1732BB70)
#define FBKEDLHCFLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1732BE70)

inline static constexpr unsigned int FBKEDLHCFLA_TypeDefinitionIndex = 62280;

class FBKEDLHCFLA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKEDLHCFLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBKEDLHCFLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKEDLHCFLA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBKEDLHCFLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
