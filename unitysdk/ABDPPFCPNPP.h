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

#define ABDPPFCPNPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E9163C0)
#define ABDPPFCPNPP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1E916260)
#define ABDPPFCPNPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E915FD0)
#define ABDPPFCPNPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E9163B0)

inline static constexpr unsigned int ABDPPFCPNPP_TypeDefinitionIndex = 55105;

class ABDPPFCPNPP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PGLEGMLIHAB; // 0x18
	::FBHGBBPGIDE* MPJNODEMKIH; // 0x20
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::FBHGBBPGIDE* NJHANHPDGFN; // 0x38
	::FBHGBBPGIDE* OKAANDEPDCP; // 0x40
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x48
	::UnityEngine::Transform* DLJINJLLBGD; // 0x50
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HGINFKMGNDB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* OEEKLIIHECH; // 0x68
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDPPFCPNPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABDPPFCPNPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABDPPFCPNPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDPPFCPNPP_OOMHGIGLFKE_OFFSET))(this);
	}
};
