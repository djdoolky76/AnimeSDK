#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define NNMFEHIFPLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x107E63B0)
#define NNMFEHIFPLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x107E6220)
#define NNMFEHIFPLF__CTOR_OFFSET UNITYSDK_OFFSET(0x107E63A0)

inline static constexpr unsigned int NNMFEHIFPLF_TypeDefinitionIndex = 70610;

class NNMFEHIFPLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DOFFJHONBOD; // 0x18
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x20
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x28
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x30
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x38
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x40
	::UnityEngine::Animation* JPNIPPGEPHD; // 0x48
	::UnityEngine::Animation* CJLGNEIPMJM; // 0x50
	::UnityEngine::Animation* LDNPGGCFBNO; // 0x58
	::UnityEngine::Animation* DBNNMICPLPK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMFEHIFPLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNMFEHIFPLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNMFEHIFPLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
