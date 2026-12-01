#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CJBDIHJJLPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12978EF0)
#define CJBDIHJJLPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12978D80)
#define CJBDIHJJLPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12978AA0)
#define CJBDIHJJLPM__CTOR_OFFSET UNITYSDK_OFFSET(0x12978EE0)

inline static constexpr unsigned int CJBDIHJJLPM_TypeDefinitionIndex = 66953;

class CJBDIHJJLPM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::FBHGBBPGIDE* MFCDONJEIFI; // 0x28
	::UnityEngine::Transform* KFHOOKMIHDG; // 0x30
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AJGHMLMNLMM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GCLEJPHEIAK; // 0x48
	::UnityEngine::RectTransform* MIBKLAMBBPI; // 0x50
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x58
	::UnityEngine::Transform* MODOADNHEMH; // 0x60
	::FBHGBBPGIDE* LNBPLFNHHOJ; // 0x68
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GKFBLAGLBII; // 0x78
	::FBHGBBPGIDE* EJADJOKKDAD; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBDIHJJLPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJBDIHJJLPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJBDIHJJLPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBDIHJJLPM_OOMHGIGLFKE_OFFSET))(this);
	}
};
