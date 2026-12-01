#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MEHDECOPFJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163063F0)
#define MEHDECOPFJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16306360)
#define MEHDECOPFJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163061E0)
#define MEHDECOPFJF__CTOR_OFFSET UNITYSDK_OFFSET(0x163063E0)

inline static constexpr unsigned int MEHDECOPFJF_TypeDefinitionIndex = 73340;

class MEHDECOPFJF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FGEPJMDDCDM; // 0x18
	::FBHGBBPGIDE* NIKBFEDICCG; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::Transform* NGAOHIKJOHG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHDECOPFJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEHDECOPFJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEHDECOPFJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHDECOPFJF_OOMHGIGLFKE_OFFSET))(this);
	}
};
