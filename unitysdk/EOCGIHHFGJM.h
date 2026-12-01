#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EOCGIHHFGJM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17128630)
#define EOCGIHHFGJM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17128540)
#define EOCGIHHFGJM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17128330)
#define EOCGIHHFGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17128620)

inline static constexpr unsigned int EOCGIHHFGJM_TypeDefinitionIndex = 62081;

class EOCGIHHFGJM : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x18
	::UnityEngine::GameObject* FPKMHDHCMIE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OFAMJFNCHEM; // 0x28
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x40
	::UnityEngine::GameObject* HCPECMHLANH; // 0x48
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOCGIHHFGJM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOCGIHHFGJM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOCGIHHFGJM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOCGIHHFGJM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
