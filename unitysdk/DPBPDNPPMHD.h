#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define DPBPDNPPMHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13B0DEB0)
#define DPBPDNPPMHD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13B0DDC0)
#define DPBPDNPPMHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B0DBB0)
#define DPBPDNPPMHD__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0DEA0)

inline static constexpr unsigned int DPBPDNPPMHD_TypeDefinitionIndex = 80304;

class DPBPDNPPMHD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OPHONNIGLIN; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x38
	::UnityEngine::RectTransform* LCFIDFJGIAH; // 0x40
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x48
	::UnityEngine::Animation* ELFAJMKLPNG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBPDNPPMHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPBPDNPPMHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPBPDNPPMHD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPBPDNPPMHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
