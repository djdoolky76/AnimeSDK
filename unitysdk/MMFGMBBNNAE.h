#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define MMFGMBBNNAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DFB790)
#define MMFGMBBNNAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DFB6D0)
#define MMFGMBBNNAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFB780)

inline static constexpr unsigned int MMFGMBBNNAE_TypeDefinitionIndex = 55650;

class MMFGMBBNNAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* FOHGFLFMADA; // 0x18
	::UnityEngine::Transform* FKJBHBFKFAC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMFGMBBNNAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMFGMBBNNAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMFGMBBNNAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
