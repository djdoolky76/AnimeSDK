#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGameSceneObjectMap; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class Volume; }

#define EIKEMBIEJJF_FALMAGBAPBL_OFFSET UNITYSDK_OFFSET(0x172F6A70)
#define EIKEMBIEJJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x172F6BD0)
#define EIKEMBIEJJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x172F6930)
#define EIKEMBIEJJF__CTOR_OFFSET UNITYSDK_OFFSET(0x172F6BC0)

inline static constexpr unsigned int EIKEMBIEJJF_TypeDefinitionIndex = 80514;

class EIKEMBIEJJF : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* PAEMCNEOBPJ; // 0x18
	::UnityEngine::GameObject* GGPBDAEPBFB; // 0x20
	::UnityEngine::Rendering::Volume* PGGEAGBFEIC; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* CMMHMDOJNJF; // 0x30
	::UnityEngine::Camera* AIDFIGODGON; // 0x38
	::MoleMole::MonoGameSceneObjectMap* DKCBKGLCGJI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKEMBIEJJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIKEMBIEJJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIKEMBIEJJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* FALMAGBAPBL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIKEMBIEJJF_FALMAGBAPBL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
