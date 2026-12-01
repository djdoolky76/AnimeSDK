#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ACHPIKKEJLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13805E70)
#define ACHPIKKEJLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13805D90)
#define ACHPIKKEJLF__CTOR_OFFSET UNITYSDK_OFFSET(0x13805E60)

inline static constexpr unsigned int ACHPIKKEJLF_TypeDefinitionIndex = 41148;

class ACHPIKKEJLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DAAJBBDHHGE; // 0x18
	::UnityEngine::GameObject* LGEPKFGIMFJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHPIKKEJLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACHPIKKEJLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACHPIKKEJLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
