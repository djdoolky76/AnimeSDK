#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define OIIGABPJAIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15900770)
#define OIIGABPJAIO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15900680)
#define OIIGABPJAIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x159004E0)
#define OIIGABPJAIO__CTOR_OFFSET UNITYSDK_OFFSET(0x15900760)

inline static constexpr unsigned int OIIGABPJAIO_TypeDefinitionIndex = 84020;

class OIIGABPJAIO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* POEOOPIEKDA; // 0x18
	::UnityEngine::RectTransform* JNLNGOLOLBP; // 0x20
	::UnityEngine::RectTransform* BKMKLMODEJD; // 0x28
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x30
	::UnityEngine::Transform* OOEOOIBKBGL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGABPJAIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIIGABPJAIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIIGABPJAIO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGABPJAIO_OOMHGIGLFKE_OFFSET))(this);
	}
};
