#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define JJDLNKJGCFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DB8A60)
#define JJDLNKJGCFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DB8980)
#define JJDLNKJGCFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB8A50)

inline static constexpr unsigned int JJDLNKJGCFF_TypeDefinitionIndex = 41925;

class JJDLNKJGCFF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DMLJCGMFHFP; // 0x18
	::UnityEngine::Camera* FOHGFLFMADA; // 0x20
	::UnityEngine::Transform* DABLNJLNBHI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDLNKJGCFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJDLNKJGCFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJDLNKJGCFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
