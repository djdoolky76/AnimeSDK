#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define COGFMDBPGJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17036B80)
#define COGFMDBPGJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17036AA0)
#define COGFMDBPGJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17036B70)

inline static constexpr unsigned int COGFMDBPGJJ_TypeDefinitionIndex = 95647;

class COGFMDBPGJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FGMIEALFDHC; // 0x18
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x20
	::UnityEngine::Transform* PJGGNDJDGAH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGFMDBPGJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COGFMDBPGJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COGFMDBPGJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
