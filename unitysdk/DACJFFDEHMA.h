#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define DACJFFDEHMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1962BE40)
#define DACJFFDEHMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1962BD60)
#define DACJFFDEHMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1962BE30)

inline static constexpr unsigned int DACJFFDEHMA_TypeDefinitionIndex = 55049;

class DACJFFDEHMA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::SkinnedMeshRenderer* AJKAGKHHLFK; // 0x18
	::UnityEngine::SkinnedMeshRenderer* ECPAMFNMEDL; // 0x20
	::UnityEngine::Animator* NKKJJLABFDI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DACJFFDEHMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DACJFFDEHMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DACJFFDEHMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
