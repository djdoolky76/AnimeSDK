#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define BCFKDOILEJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x151A92F0)
#define BCFKDOILEJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x151A9240)
#define BCFKDOILEJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x151A90A0)
#define BCFKDOILEJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x151A92E0)

inline static constexpr unsigned int BCFKDOILEJJ_TypeDefinitionIndex = 52249;

class BCFKDOILEJJ : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* EJIGOOCHHFP; // 0x18
	::UnityEngine::Transform* MDBKAPMJEML; // 0x20
	::UnityEngine::RectTransform* ECMNODBFHEA; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::EBCLJGKEICM* LCHNGHKLJBM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFKDOILEJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCFKDOILEJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFKDOILEJJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCFKDOILEJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
