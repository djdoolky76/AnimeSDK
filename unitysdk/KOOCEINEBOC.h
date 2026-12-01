#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UITapesConfig; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define KOOCEINEBOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167F5C30)
#define KOOCEINEBOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x167F5B60)
#define KOOCEINEBOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167F5930)
#define KOOCEINEBOC__CTOR_OFFSET UNITYSDK_OFFSET(0x167F5C20)

inline static constexpr unsigned int KOOCEINEBOC_TypeDefinitionIndex = 87117;

class KOOCEINEBOC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* CGGAHBLKJPA; // 0x18
	::MoleMole::UITapesConfig* LJCBHDIOOEK; // 0x20
	::UnityEngine::GameObject* MJJHLMEPONH; // 0x28
	::UnityEngine::GameObject* FJOFKMMIDNK; // 0x30
	::UnityEngine::Animation* PHNFGEDJDPL; // 0x38
	::UnityEngine::Animation* FIKFMAHJFEJ; // 0x40
	::UnityEngine::Transform* KIEGMCBEAPE; // 0x48
	::UnityEngine::Transform* JCDJFCNENCA; // 0x50
	::UnityEngine::Transform* MLEJFMOBJPP; // 0x58
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x60
	::UnityEngine::Animation* IPIHOPCNCOA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOCEINEBOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOOCEINEBOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOCEINEBOC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOOCEINEBOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
