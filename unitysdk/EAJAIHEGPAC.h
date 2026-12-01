#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define EAJAIHEGPAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D35F20)
#define EAJAIHEGPAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D35DE0)
#define EAJAIHEGPAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D35BB0)
#define EAJAIHEGPAC__CTOR_OFFSET UNITYSDK_OFFSET(0x16D35F10)

inline static constexpr unsigned int EAJAIHEGPAC_TypeDefinitionIndex = 78284;

class EAJAIHEGPAC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x18
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x30
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x38
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x40
	::UnityEngine::Transform* DOFFJHONBOD; // 0x48
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x50
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x58
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAJAIHEGPAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EAJAIHEGPAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAJAIHEGPAC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EAJAIHEGPAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
