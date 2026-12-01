#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EDNDNCGKLGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144487D0)
#define EDNDNCGKLGA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14448670)
#define EDNDNCGKLGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x144483E0)
#define EDNDNCGKLGA__CTOR_OFFSET UNITYSDK_OFFSET(0x144487C0)

inline static constexpr unsigned int EDNDNCGKLGA_TypeDefinitionIndex = 46741;

class EDNDNCGKLGA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OKAANDEPDCP; // 0x18
	::UnityEngine::GameObject* PGLEGMLIHAB; // 0x20
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x28
	::FBHGBBPGIDE* MPJNODEMKIH; // 0x30
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x38
	::UnityEngine::Transform* DLJINJLLBGD; // 0x40
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x48
	::FBHGBBPGIDE* NJHANHPDGFN; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HGINFKMGNDB; // 0x58
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* OEEKLIIHECH; // 0x68
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNDNCGKLGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDNDNCGKLGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNDNCGKLGA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDNDNCGKLGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
