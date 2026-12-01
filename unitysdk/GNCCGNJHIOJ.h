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

#define GNCCGNJHIOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CAEC70)
#define GNCCGNJHIOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17CAEB80)
#define GNCCGNJHIOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CAE970)
#define GNCCGNJHIOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17CAEC60)

inline static constexpr unsigned int GNCCGNJHIOJ_TypeDefinitionIndex = 45201;

class GNCCGNJHIOJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::RectTransform* LCFIDFJGIAH; // 0x28
	::FBHGBBPGIDE* OPHONNIGLIN; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::UnityEngine::Animation* ELFAJMKLPNG; // 0x40
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x48
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCCGNJHIOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNCCGNJHIOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCCGNJHIOJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNCCGNJHIOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
