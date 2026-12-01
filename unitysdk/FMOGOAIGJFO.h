#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define FMOGOAIGJFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CEF570)
#define FMOGOAIGJFO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CEF480)
#define FMOGOAIGJFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CEF2B0)
#define FMOGOAIGJFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15CEF560)

inline static constexpr unsigned int FMOGOAIGJFO_TypeDefinitionIndex = 92669;

class FMOGOAIGJFO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JOILADOHPLF; // 0x18
	::FBHGBBPGIDE* JKMMNHCFCGB; // 0x20
	::UnityEngine::GameObject* GPDHNNEKBFK; // 0x28
	::UnityEngine::RectTransform* JDFLPOOOLDO; // 0x30
	::UnityEngine::RectTransform* IALGACANJML; // 0x38
	::FBHGBBPGIDE* ECGJLIKEBJH; // 0x40
	::UnityEngine::Animation* DHNPOILMFAE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOGOAIGJFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMOGOAIGJFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOGOAIGJFO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMOGOAIGJFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
