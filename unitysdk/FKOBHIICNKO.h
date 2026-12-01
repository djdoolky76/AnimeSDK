#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define FKOBHIICNKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BB36A0)
#define FKOBHIICNKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BB3540)
#define FKOBHIICNKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BB3300)
#define FKOBHIICNKO__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB3690)

inline static constexpr unsigned int FKOBHIICNKO_TypeDefinitionIndex = 67420;

class FKOBHIICNKO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* NFEBFHMEKHK; // 0x18
	::EBCLJGKEICM* GEGOCIINCKG; // 0x20
	::EBCLJGKEICM* AHLMOINFKMI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LNDPEJINIEI; // 0x38
	::UnityEngine::Transform* ICOLIHNIGCL; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::UnityEngine::UI::Extension::UITabButtonGroup* OGBGDILFGII; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* GPAFAEEHGKF; // 0x58
	::EBCLJGKEICM* GHGNLNGIPDD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOBHIICNKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKOBHIICNKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKOBHIICNKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOBHIICNKO_OOMHGIGLFKE_OFFSET))(this);
	}
};
