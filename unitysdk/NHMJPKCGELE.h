#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NHMJPKCGELE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1207D510)
#define NHMJPKCGELE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1207D440)
#define NHMJPKCGELE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1207D270)
#define NHMJPKCGELE__CTOR_OFFSET UNITYSDK_OFFSET(0x1207D500)

inline static constexpr unsigned int NHMJPKCGELE_TypeDefinitionIndex = 87501;

class NHMJPKCGELE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LBNPBAHHBJI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MGPJPOOLLKJ; // 0x20
	::UnityEngine::Transform* CIBPLELPCDM; // 0x28
	::UnityEngine::GameObject* BOLGHIHDLIB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FAKCINLEJIJ; // 0x38
	::EBCLJGKEICM* OFAPNIEJEKD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CKFKDAEAFMO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMJPKCGELE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHMJPKCGELE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHMJPKCGELE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHMJPKCGELE_OOMHGIGLFKE_OFFSET))(this);
	}
};
