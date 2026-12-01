#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GLPLPKGBMGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A1A760)
#define GLPLPKGBMGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A1A620)
#define GLPLPKGBMGI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A1A750)

inline static constexpr unsigned int GLPLPKGBMGI_TypeDefinitionIndex = 46338;

class GLPLPKGBMGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HAEAJBKEHLP; // 0x20
	::UnityEngine::GameObject* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FPLAPNELPIN; // 0x30
	::UnityEngine::RectTransform* MODLPJNJFNL; // 0x38
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x40
	::UnityEngine::Transform* NMKBGCKHNND; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLPKGBMGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLPLPKGBMGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLPLPKGBMGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
