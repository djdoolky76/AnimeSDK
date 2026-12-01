#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FOJPBPJPKOE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160520E0)
#define FOJPBPJPKOE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16052030)
#define FOJPBPJPKOE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16051E20)
#define FOJPBPJPKOE__CTOR_OFFSET UNITYSDK_OFFSET(0x160520D0)

inline static constexpr unsigned int FOJPBPJPKOE_TypeDefinitionIndex = 43957;

class FOJPBPJPKOE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::GameObject* FPKMHDHCMIE; // 0x20
	::UnityEngine::GameObject* HCPECMHLANH; // 0x28
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x38
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x40
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OFAMJFNCHEM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJPBPJPKOE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOJPBPJPKOE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJPBPJPKOE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOJPBPJPKOE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
