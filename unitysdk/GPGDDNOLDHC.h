#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define GPGDDNOLDHC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14609A30)
#define GPGDDNOLDHC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146098C0)
#define GPGDDNOLDHC__CTOR_OFFSET UNITYSDK_OFFSET(0x14609A20)

inline static constexpr unsigned int GPGDDNOLDHC_TypeDefinitionIndex = 91242;

class GPGDDNOLDHC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BKJOKMCDHCI; // 0x18
	::UnityEngine::Camera* OBGEBONMNJC; // 0x20
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x28
	::UnityEngine::GameObject* BGACKMJOALM; // 0x30
	::UnityEngine::Transform* FLMEMPHLEJP; // 0x38
	::UnityEngine::Transform* KAOCOIPHKLB; // 0x40
	::UnityEngine::GameObject* PJKGJBOAAHK; // 0x48
	::UnityEngine::GameObject* FNBNMPFPCMC; // 0x50
	::UnityEngine::GameObject* KHMJHCJDALD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGDDNOLDHC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPGDDNOLDHC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPGDDNOLDHC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
