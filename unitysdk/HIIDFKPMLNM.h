#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define HIIDFKPMLNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11B6FEF0)
#define HIIDFKPMLNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11B6FE10)
#define HIIDFKPMLNM__CTOR_OFFSET UNITYSDK_OFFSET(0x11B6FEE0)

inline static constexpr unsigned int HIIDFKPMLNM_TypeDefinitionIndex = 47555;

class HIIDFKPMLNM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* FOHGFLFMADA; // 0x18
	::UnityEngine::Transform* DABLNJLNBHI; // 0x20
	::UnityEngine::GameObject* DMLJCGMFHFP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIIDFKPMLNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIIDFKPMLNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIIDFKPMLNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
