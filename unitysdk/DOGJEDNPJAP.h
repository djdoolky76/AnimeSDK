#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define DOGJEDNPJAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC58350)
#define DOGJEDNPJAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC58000)
#define DOGJEDNPJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC58340)

inline static constexpr unsigned int DOGJEDNPJAP_TypeDefinitionIndex = 60816;

class DOGJEDNPJAP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FMJNMBDPCAM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x28
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGJEDNPJAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOGJEDNPJAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOGJEDNPJAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
