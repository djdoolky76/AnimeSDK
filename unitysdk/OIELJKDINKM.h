#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OIELJKDINKM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x143E04C0)
#define OIELJKDINKM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x143E0410)
#define OIELJKDINKM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x143E01E0)
#define OIELJKDINKM__CTOR_OFFSET UNITYSDK_OFFSET(0x143E04B0)

inline static constexpr unsigned int OIELJKDINKM_TypeDefinitionIndex = 62563;

class OIELJKDINKM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HCPECMHLANH; // 0x18
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x20
	::UnityEngine::GameObject* FPKMHDHCMIE; // 0x28
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OFAMJFNCHEM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x50
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIELJKDINKM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIELJKDINKM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIELJKDINKM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIELJKDINKM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
