#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NCAIIOEFCDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E93450)
#define NCAIIOEFCDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E93370)
#define NCAIIOEFCDA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E93440)

inline static constexpr unsigned int NCAIIOEFCDA_TypeDefinitionIndex = 66051;

class NCAIIOEFCDA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FKJAENJJNDG; // 0x18
	::UnityEngine::GameObject* OFIALDNNEAD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCAIIOEFCDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCAIIOEFCDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCAIIOEFCDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
