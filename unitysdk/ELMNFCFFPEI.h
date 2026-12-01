#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define ELMNFCFFPEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B8E900)
#define ELMNFCFFPEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B8E860)
#define ELMNFCFFPEI__CTOR_OFFSET UNITYSDK_OFFSET(0x19B8E8F0)

inline static constexpr unsigned int ELMNFCFFPEI_TypeDefinitionIndex = 65009;

class ELMNFCFFPEI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DBPLGGKAENH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELMNFCFFPEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELMNFCFFPEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELMNFCFFPEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
