#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define HMMJDINICGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1165F2A0)
#define HMMJDINICGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1165F200)
#define HMMJDINICGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1165F290)

inline static constexpr unsigned int HMMJDINICGH_TypeDefinitionIndex = 91644;

class HMMJDINICGH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HCIGKGMBGAJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMJDINICGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMMJDINICGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMMJDINICGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
