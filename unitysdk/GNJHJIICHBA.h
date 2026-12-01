#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Transform; }

#define GNJHJIICHBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A3D8940)
#define GNJHJIICHBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A3D8800)
#define GNJHJIICHBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3D8930)

inline static constexpr unsigned int GNJHJIICHBA_TypeDefinitionIndex = 84970;

class GNJHJIICHBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Light* NAIDOKLIKHM; // 0x18
	::UnityEngine::Transform* CGGAHBLKJPA; // 0x20
	::UnityEngine::Transform* JCDJFCNENCA; // 0x28
	::UnityEngine::Light* AOBDEJFGLNG; // 0x30
	::UnityEngine::Light* DHNIOPNGOEM; // 0x38
	::UnityEngine::Transform* FLMEMPHLEJP; // 0x40
	::UnityEngine::Light* NNAEKILANFI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJHJIICHBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNJHJIICHBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNJHJIICHBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
