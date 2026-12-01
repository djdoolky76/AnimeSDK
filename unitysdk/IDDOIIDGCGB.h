#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define IDDOIIDGCGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15C1FD40)
#define IDDOIIDGCGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15C1FCA0)
#define IDDOIIDGCGB__CTOR_OFFSET UNITYSDK_OFFSET(0x15C1FD30)

inline static constexpr unsigned int IDDOIIDGCGB_TypeDefinitionIndex = 88720;

class IDDOIIDGCGB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* FKJACPEMBGP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDOIIDGCGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDDOIIDGCGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDDOIIDGCGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
