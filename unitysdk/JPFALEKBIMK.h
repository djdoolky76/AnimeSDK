#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define JPFALEKBIMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EEF980)
#define JPFALEKBIMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EEF8B0)
#define JPFALEKBIMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EEF680)
#define JPFALEKBIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEF970)

inline static constexpr unsigned int JPFALEKBIMK_TypeDefinitionIndex = 83002;

class JPFALEKBIMK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* DBNNMICPLPK; // 0x18
	::UnityEngine::Animation* LDNPGGCFBNO; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x30
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x38
	::UnityEngine::Animation* JPNIPPGEPHD; // 0x40
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x48
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x50
	::UnityEngine::Animation* CJLGNEIPMJM; // 0x58
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x60
	::FBHGBBPGIDE* FEGHEOHFPPK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFALEKBIMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPFALEKBIMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFALEKBIMK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPFALEKBIMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
