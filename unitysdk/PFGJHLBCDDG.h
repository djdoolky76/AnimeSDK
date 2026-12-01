#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PFGJHLBCDDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C193680)
#define PFGJHLBCDDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C193490)
#define PFGJHLBCDDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C193670)

inline static constexpr unsigned int PFGJHLBCDDG_TypeDefinitionIndex = 48564;

class PFGJHLBCDDG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PAIOIACMCDH; // 0x18
	::UnityEngine::GameObject* PNEDBDIKJKL; // 0x20
	::UnityEngine::GameObject* PKDMECNNDNK; // 0x28
	::UnityEngine::GameObject* OLKKLOKDENC; // 0x30
	::UnityEngine::Transform* IHHNHMENHKA; // 0x38
	::UnityEngine::GameObject* NLBLFLDCCJC; // 0x40
	::UnityEngine::GameObject* IBIKOAMOFLE; // 0x48
	::UnityEngine::GameObject* KPOMMNNFMLN; // 0x50
	::UnityEngine::GameObject* JFJOONKEJAM; // 0x58
	::UnityEngine::GameObject* JEHMMLMJBCH; // 0x60
	::UnityEngine::Camera* OBGEBONMNJC; // 0x68
	::UnityEngine::Transform* JABPCGLAPNE; // 0x70
	::UnityEngine::GameObject* CGEDMHMDAIH; // 0x78
	::UnityEngine::GameObject* GMGNEIEADNL; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJHLBCDDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFGJHLBCDDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFGJHLBCDDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
