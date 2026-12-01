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

#define OEDHNKNKDFJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1413E920)
#define OEDHNKNKDFJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1413E7E0)
#define OEDHNKNKDFJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1413E5D0)
#define OEDHNKNKDFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1413E910)

inline static constexpr unsigned int OEDHNKNKDFJ_TypeDefinitionIndex = 76293;

class OEDHNKNKDFJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x20
	::UnityEngine::RectTransform* KPJNGAIGPCI; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x38
	::FBHGBBPGIDE* FIMPKDEOMCM; // 0x40
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEDHNKNKDFJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEDHNKNKDFJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEDHNKNKDFJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEDHNKNKDFJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
