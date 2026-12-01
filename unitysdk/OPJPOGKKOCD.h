#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OPJPOGKKOCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B88B4C0)
#define OPJPOGKKOCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B88B380)
#define OPJPOGKKOCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B88B4B0)

inline static constexpr unsigned int OPJPOGKKOCD_TypeDefinitionIndex = 40625;

class OPJPOGKKOCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JFFFFPKHOJO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::RectTransform* LACEJILEEND; // 0x28
	::UnityEngine::Transform* FDHCBIMIKIC; // 0x30
	::UnityEngine::Transform* LBPJCLGPKKF; // 0x38
	::UnityEngine::Transform* JBOHDJAECKN; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJPOGKKOCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPJPOGKKOCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPJPOGKKOCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
