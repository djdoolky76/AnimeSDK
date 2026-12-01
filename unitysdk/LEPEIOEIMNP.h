#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define LEPEIOEIMNP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183C5A30)
#define LEPEIOEIMNP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183C58F0)
#define LEPEIOEIMNP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183C56C0)
#define LEPEIOEIMNP__CTOR_OFFSET UNITYSDK_OFFSET(0x183C5A20)

inline static constexpr unsigned int LEPEIOEIMNP_TypeDefinitionIndex = 57268;

class LEPEIOEIMNP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x18
	::UnityEngine::Transform* DOFFJHONBOD; // 0x20
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x28
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x30
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x38
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x40
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x48
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x50
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x58
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPEIOEIMNP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEPEIOEIMNP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEPEIOEIMNP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPEIOEIMNP_OOMHGIGLFKE_OFFSET))(this);
	}
};
