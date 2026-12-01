#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoSummerEventRows; }
namespace MoleMole { class MonoSurfTime; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OCJPCEMKECA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136CAFC0)
#define OCJPCEMKECA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136CAE50)
#define OCJPCEMKECA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136CAAC0)
#define OCJPCEMKECA__CTOR_OFFSET UNITYSDK_OFFSET(0x136CAFB0)

inline static constexpr unsigned int OCJPCEMKECA_TypeDefinitionIndex = 39248;

class OCJPCEMKECA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BNCMONCGHFD; // 0x18
	::EBCLJGKEICM* CNIJEPFANFJ; // 0x20
	::EBCLJGKEICM* LHLBKJKGHGF; // 0x28
	::UnityEngine::Transform* LJIBCDBOMAA; // 0x30
	::EBCLJGKEICM* CDBFLHIBGDO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* POPCANBJHBB; // 0x40
	::EBCLJGKEICM* MJBAOPJNBKD; // 0x48
	::FBHGBBPGIDE* HMGPKIGHNGG; // 0x50
	::MoleMole::MonoSummerEventRows* MIEHNADNDAJ; // 0x58
	::UnityEngine::RectTransform* PBANKGCNNGH; // 0x60
	::UnityEngine::RectTransform* PFLGFCNIKPL; // 0x68
	::UnityEngine::GameObject* FCEJBLIMIGC; // 0x70
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x78
	::UnityEngine::GameObject* PDCAKKHLBEK; // 0x80
	::MoleMole::MonoSurfTime* GLAKAOLKLAC; // 0x88
	::UnityEngine::RectTransform* KFJJILIBCMF; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* POEAHOOJPKM; // 0x98
	::UnityEngine::RectTransform* NDLHIGHALJC; // 0xA0
	::UnityEngine::GameObject* CBFDIALILAH; // 0xA8
	::EBCLJGKEICM* IJGJBMNHDNE; // 0xB0
	::UnityEngine::RectTransform* LKOFENIAGEI; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJPCEMKECA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCJPCEMKECA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJPCEMKECA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCJPCEMKECA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
