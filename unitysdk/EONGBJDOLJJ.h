#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define EONGBJDOLJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12F33F00)
#define EONGBJDOLJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12F33E20)
#define EONGBJDOLJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12F33EF0)

inline static constexpr unsigned int EONGBJDOLJJ_TypeDefinitionIndex = 78184;

class EONGBJDOLJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DABLNJLNBHI; // 0x18
	::UnityEngine::GameObject* FEPIFMILBDO; // 0x20
	::UnityEngine::Camera* FOHGFLFMADA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONGBJDOLJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EONGBJDOLJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EONGBJDOLJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
