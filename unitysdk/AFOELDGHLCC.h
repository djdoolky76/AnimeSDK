#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define AFOELDGHLCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1516AE90)
#define AFOELDGHLCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1516ADC0)
#define AFOELDGHLCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1516AB90)
#define AFOELDGHLCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1516AE80)

inline static constexpr unsigned int AFOELDGHLCC_TypeDefinitionIndex = 58829;

class AFOELDGHLCC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x18
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x20
	::UnityEngine::Animation* JPNIPPGEPHD; // 0x28
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x30
	::UnityEngine::Transform* DOFFJHONBOD; // 0x38
	::UnityEngine::Animation* CJLGNEIPMJM; // 0x40
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x48
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x50
	::UnityEngine::Animation* LDNPGGCFBNO; // 0x58
	::UnityEngine::Animation* DBNNMICPLPK; // 0x60
	::FBHGBBPGIDE* FEGHEOHFPPK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOELDGHLCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFOELDGHLCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFOELDGHLCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOELDGHLCC_OOMHGIGLFKE_OFFSET))(this);
	}
};
