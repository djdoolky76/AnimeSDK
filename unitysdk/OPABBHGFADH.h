#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define OPABBHGFADH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E2CFA0)
#define OPABBHGFADH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15E2CE60)
#define OPABBHGFADH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E2CC30)
#define OPABBHGFADH__CTOR_OFFSET UNITYSDK_OFFSET(0x15E2CF90)

inline static constexpr unsigned int OPABBHGFADH_TypeDefinitionIndex = 51259;

class OPABBHGFADH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::UnityEngine::Transform* DOFFJHONBOD; // 0x20
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x28
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x30
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x38
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x40
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x48
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x50
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x58
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPABBHGFADH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPABBHGFADH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPABBHGFADH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPABBHGFADH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
